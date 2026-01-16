/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 18:30:19 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:15:48 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// search str ate n character

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (*needle == '\0')
		return ((char *) haystack);
	while (haystack[i] && i < len)
	{
		j = 0;
		while (haystack[i + j] == needle[j] && haystack[i + j] && i + j < len)
		{
			if (needle[j + 1] == '\0')
				return ((char *) &haystack[i]);
			j++;
		}
		i++;
	}
	return (0);
}
/* #include <stdio.h>
#include <string.h>

char *ft_strnstr(const char *haystack, const char *needle, size_t len);

int main(void)
{
    char *hay = "Hello, libft!";
    char *need = "libft";
    char *res;

    res = ft_strnstr(hay, need, 13);
    if (res)
        printf("Encontrado: \"%s\"\n", res);
    else
        printf("Não encontrado\n");

    res = ft_strnstr(hay, "world", 5);
    if (res)
        printf("Encontrado: \"%s\"\n", res);
    else
        printf("Não encontrado\n");

    return 0;
}
 */
