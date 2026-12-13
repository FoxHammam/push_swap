#ifndef PARSE_UTILS_H
#define PARSE_UTILS_H

char	**ft_split(char const *s, char c);
int     ft_atoi(const char *nptr);
int	arr_free(char **arr, size_t k);
size_t	arr_len(char const *s, char c);
int has_dup(t_stack *list , int num);
#endif