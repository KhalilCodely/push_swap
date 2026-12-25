#ifndef PARSING_H
# define PARSING_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

int		check_digit(char digit);
int		valid_number(char *str);
long	ps_atoi(char *s);
int		has_duplicate(int *num, int size);
int		count_words(char const *str, char sep);
char	**ps_split(char *s, char c);
void	free_split(char **s);
void	error_exit(int *nums, char **pieces);

#endif
