#include "parsing.h"

void	error_exit(int *nums, char **pieces)
{
	free(nums);
	free_split(pieces);
	write(2, "Error\n", 6);
	exit(1);
}

