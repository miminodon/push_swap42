"""Contrôle indépendant du flux de mouvements, sans dépendance externe."""
from collections import Counter, deque
from itertools import permutations
from random import Random
from subprocess import run

OPS = "sa sb ss pa pb ra rb rr rra rrb rrr".split()
MODES = ["simple", "medium", "complex", "adaptive"]


def execute(args):
    return run(["./push_swap", *args], capture_output=True, text=True, timeout=10)


def replay(values, moves):
    a, b = deque(values), deque()
    for op in moves:
        assert op in OPS, op
        if op == "pa" and b:
            a.appendleft(b.popleft())
        if op == "pb" and a:
            b.appendleft(a.popleft())
        for name, stack in (("a", a), ("b", b)):
            if op in ("s" + name, "ss") and len(stack) >= 2:
                stack[0], stack[1] = stack[1], stack[0]
            if op in ("r" + name, "rr"):
                stack.rotate(-1)
            if op in ("rr" + name, "rrr"):
                stack.rotate(1)
    assert not b and list(a) == sorted(values), (values, a, b)


def check(values, mode, disorder):
    args = ["--" + mode, "--bench", *map(str, values)]
    p = execute(args)
    assert p.returncode == 0, (args, p.stderr)
    moves = p.stdout.splitlines()
    replay(values, moves)
    if disorder == 0:
        assert not moves, args
    lines = p.stderr.splitlines()
    assert len(lines) == 5, lines
    percent = int(disorder * 10000 + 0.5)
    assert lines[0] == f"[bench] disorder: {percent//100}.{percent%100:02d}%"
    auto = 0 if disorder < 0.2 else 1 if disorder < 0.5 else 2
    cost = ["O(n²)", "O(n√n)", "O(n log n)"][auto if mode == "adaptive" else MODES.index(mode)]
    assert lines[1] == f"[bench] strategy: {mode.capitalize()} / {cost}"
    assert lines[2] == f"[bench] total_ops: {len(moves)}"
    counts = Counter(moves)
    for line, names in zip(lines[3:], (OPS[:5], OPS[5:])):
        assert line == "[bench] " + " ".join(f"{op}: {counts[op]}" for op in names)
    return p.stdout


def sample(values):
    pairs = len(values) * (len(values)-1) // 2
    inv = sum(x > y for i, x in enumerate(values) for y in values[i+1:])
    disorder = inv / max(1, pairs)
    results = [check(values, m, disorder) for m in MODES]
    assert results[3] == results[0 if disorder < .2 else 1 if disorder < .5 else 2]


for n in range(1, 7):
    for v in permutations(range(n)):
        sample(v)
print("OK : 873 permutations × 4 stratégies")
rng = Random(42)
for n in (100, 500):
    for _ in range(20):
        sample(rng.sample(range(-10000, 10000), n))
    print(f"OK : 20 tirages de {n} éléments × 4 stratégies")

invalid = [[""], [" "], ["+"], ["-"], ["1", "01"], ["+0", "-0"],
           ["2147483648"], ["-2147483649"], ["9"*100], ["3", "2", "a"],
           ["--bench"], ["--bad", "1"], ["--simple", "--medium", "1"],
           ["--bench", "--bench", "1"], ["1", "--bench"], ["1", "2", "1"]]
for args in invalid:
    p = execute(args)
    assert p.returncode == 1 and not p.stdout and p.stderr == "Error\n", args
p = execute([])
assert (p.returncode, p.stdout, p.stderr) == (0, "", "")
for args in [["2147483647", "-2147483648", "+0"], ["2","0","1"], ["1"]]:
    p = execute(args)
    assert not p.returncode and not p.stderr
    replay(list(map(int, args)), p.stdout.splitlines())
    assert p.stdout == execute(["--adaptive", *args]).stdout
    q = execute(["--bench", "--adaptive", *args])
    assert q.returncode == 0 and q.stdout == p.stdout and q.stderr.startswith("[bench]")
print("OK : parsing, limites, erreurs, option par défaut et sorties")


# Execute les quatre strategies de tri.
# Rejoue les instructions dans deux piles independantes.
# Verifie que A est triee et que B est vide.
# Verifie les compteurs et les sorties du benchmark.
# Teste les permutations de 1 a 6 elements.
# Teste des listes aleatoires de 100 et 500 elements.
# Teste egalement les erreurs de parsing.
# Utilisation : make test