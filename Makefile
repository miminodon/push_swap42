NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SOURCES = adaptive.c bench.c bench_utils.c complex.c create_stack.c \
	data_utils.c main.c medium.c options.c parsing.c push.c push_ops.c \
	push_swap_utils.c reverse_rotate.c reverse_rotate_ops.c rotate.c \
	rotate_ops.c simple.c sort_utils.c stack_utils.c swap.c swap_ops.c
OBJECTS = $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $@

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

test: $(NAME)
	python3 tests/check.py

.PHONY: all clean fclean re test

# Suppression du flag -fPIC inutile pour notre executable.
# Ajout de la dependance des objets envers push_swap.h.
# Une modification du header entraine une recompilation.
# Conservation de Wall, Wextra et Werror.
# Correction de la regle re pour reconstruire apres fclean.
# Ajout de make test pour lancer nos tests automatiques.
