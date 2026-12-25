#ifndef PARSING_INPUTS_H
# define PARSING_INPUTS_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

int		check_digit(char digit);
int		valid_number(char *str);
long	ps_atoi(char *s);
int		has_duplicate(int *num, int size);
char	**ps_split(char *s, char c);

#endif
