/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 18:18:18 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:12:24 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned int	i;
	char			temp_c;

	i = 0;
	temp_c = (char) c;
	while (s[i])
	{
		if (s[i] == temp_c)
			return ((char *) &s[i]);
		i++;
	}
	if (s[i] == temp_c)
		return ((char *) &s[i]);
	return (NULL);
}
/* #include <stdio.h>
#include <string.h>

char *ft_strchr(const char *s, int c);

int main(void)
{
    char *res;
    char str[] = "Hello, world!";

    res = ft_strchr(str, 'w');
    if (res)
        printf("Encontrado: '%c' na posição %ld\n", *res, res - str);
    else
        printf("Caractere não encontrado\n");

    res = ft_strchr(str, 'z');
    if (res)
        printf("Encontrado: '%c'\n", *res);
    else
        printf("Caractere 'z' não encontrado\n");

    return 0;
}
 */
