/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 10:30:15 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:34:03 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	word_count(const char *s, char c)
{
	int	count;
	int	i;
	int	is_word;

	count = 0;
	i = 0;
	is_word = 0;
	while (s[i])
	{
		if (s[i] == c)
			is_word = 0;
		else
		{
			if (is_word == 0)
			{
				count++;
				is_word = 1;
			}
		}
		i++;
	}
	return (count);
}

char	*ft_word(const char *s, char c)
{
	char	*word;
	int		i;
	size_t	len;

	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc(sizeof(char) * (len + 1));
	if (word == NULL)
		return (NULL);
	i = 0;
	while (s[i] && s[i] != c)
	{
		word[i] = s[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_free(char **result)
{
	int	i;

	if (result == NULL)
		return (NULL);
	i = 0;
	while (result[i])
	{
		free(result[i]);
		i++;
	}
	free(result);
	return (NULL);
}

static char	**ft_loop(const char *s, char c, char **result)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c)
		{
			result[j] = ft_word((char *)&s[i], c);
			if (!result[j])
				return (ft_free(result));
			j++;
			while (s[i] && s[i] != c)
				i++;
		}
		else
			i++;
	}
	result[j] = NULL;
	return (result);
}

char	**ft_split(const char *s, char c)
{
	char	**result;

	if (!s)
		return (NULL);
	result = malloc(sizeof(char *) * (word_count(s, c) + 1));
	if (result == NULL)
		return (NULL);
	return (ft_loop(s, c, result));
}
/* #include <stdio.h>
#include <stdlib.h>

char **ft_split(char const *s, char c);

int main(void)
{
    char **res;

    res = ft_split("Hello World 42", ' ');
    if (!res)
        return (1);

    printf("res[0] = \"%s\"\n", res[0]);
    printf("res[1] = \"%s\"\n", res[1]);
    printf("res[2] = \"%s\"\n", res[2]);

    // liberar memória
    free(res[0]);
    free(res[1]);
    free(res[2]);
    free(res);

    return 0;
}
 */