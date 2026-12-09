#include "push_swap.h"

int	main(int argc, char **argv)
{
	int	i;

	i = 1;
	while (argc > i)
	{
		if (!is_valid_number(argv[i]) || !is_valid_range(argv[i]))
        {
            write(2, "Error\n", 6);
            return (1);
        }
		i++;
	}
	if (has_duplicates(argv))
    {
        write(2, "Error\n", 6);
        return (1);
    }
	return (0);
}