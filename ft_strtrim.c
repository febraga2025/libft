/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 10:59:21 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 18:02:33 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	find_set(char const *set, char const c)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	char	*str;
	size_t	end;
	size_t	fi;

	end = ft_strlen(s1);
	if (ft_strlen(s1) == 0)
		return (ft_strdup(""));
	i = 0;
	j = end - 1;
	while (find_set(set, s1[i]))
		i++;
	while (j > i && find_set(set, s1[j]))
		j--;
	if (i > j)
		return (ft_strdup(""));
	fi = j - i + 1;
	str = malloc(sizeof(char) * (fi + 1));
	if (str == NULL)
		return (NULL);
	ft_strlcpy(str, s1 + i, fi + 1);
	return (str);
}
/* #include <stdio.h>
#include <stdlib.h>

char *ft_strtrim(char const *s1, char const *set);

int main(void)
{
    char *s = "   Hello, libft!   ";
    char *trimmed;

    trimmed = ft_strtrim(s, " ");
    if (!trimmed)
        return (1);

    printf("Original: \"%s\"\n", s);
    printf("Trimmed : \"%s\"\n", trimmed);

    free(trimmed);
    return 0;
}
 */
