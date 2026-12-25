#include "parsing.h"

static int count_numbers(int argc, char **argv)
{
    int j;
    int count;

    j = 1;
    count = 0;
    while (j < argc)
    {
        count += count_words(argv[j], ' ');
        j++;
    }
    return count;
}

int	*check_parsing(int argc, char **argv, int *size)
{
	*size = count_numbers(argc, argv);
	return (NULL);
}
