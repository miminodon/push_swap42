This project has been created as part of the 42 curriculum by mgodard & scahamad.

# push_swap

Ce programme trie des entiers distincts à l’aide de deux piles. Il écrit les
instructions sur la sortie standard et réserve la sortie d’erreur aux erreurs
et au benchmark.

## Compilation et utilisation

Depuis le dossier contenant le Makefile, avec un compilateur C et make :

```sh
make
./push_swap 3 2 1
./push_swap --simple 4 -1 8 2
./push_swap --medium --bench 4 -1 8 2
./push_swap --complex 2 0 1
./push_swap --bench --adaptive 4 -1 8 2 > ops.txt 2> bench.txt
```

Donner un entier signé sur 32 bits par argument. Les options précèdent les
nombres. Les doublons, les dépassements, les chaînes vides et les options
répétées ou inconnues produisent `Error` sur stderr. Sans argument, le
programme se termine silencieusement. Une pile triée ne produit aucun mouvement.

## Fonctionnement

Chaque entier reçoit un rang de 0 à n − 1. Le désordre initial est la fraction
des paires d’éléments en ordre inversé. Il vaut zéro pour un seul élément.

- `--simple` remonte les minima successifs et les transfère vers B, puis
  reconstruit A. Le nombre de mouvements est en O(n²).
- `--medium` regroupe les rangs par blocs de taille ⌊√n⌋ et rapatrie les
  maxima successifs. Le coût visé en mouvements est O(n√n).
- `--complex` traite les bits des rangs du moins significatif au plus
  significatif. Le nombre de mouvements est en O(n log n).
- `--adaptive` est le mode par défaut. Il choisit Simple sous 20 % de
  désordre, Medium entre 20 % inclus et 50 % exclu, puis Complex dès 50 %.
- `--bench` affiche le désordre, la stratégie, le total et les compteurs
  pour les onze opérations.

Les coûts affichés concernent les instructions de pile. Le calcul du désordre
et l’indexation sont quadratiques. Les rotations recherchent le dernier maillon.

## Vérification

```sh
make test
norminette *.c push_swap.h
make fclean
```

La cible test nécessite Python 3 et rejoue les mouvements dans deux piles
indépendantes. Elle contrôle les permutations de 1 à 6 éléments, les tirages
de 100 et 500 éléments, les compteurs et les erreurs. Elle ne contient pas le
checker officiel. Pour utiliser un checker fourni séparément, adapter son chemin :

```sh
./push_swap --complex 2 0 1 | ./checker_linux 2 0 1
valgrind --leak-check=full --show-leak-kinds=all ./push_swap --bench 2 0 1
```

## Informations de travail

Cette version reprend le dossier schymane du commit fbd8806. Une assistance
par IA a servi à la correction du code et à la documentation et aux tests.
