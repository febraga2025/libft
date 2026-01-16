/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 18:23:29 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:19:27 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// look for the last appearance
#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	len;

	len = ft_strlen(s);
	while (len >= 0)
	{
		if ((char)c == s[len])
			return ((char *)&s[len]);
		--len;
	}
	return (NULL);
}
/* #include <stdio.h>
#include <string.h>

int main(void)
{
    char *str = "Hello, libft!";
    char *res;

    res = ft_strrchr(str, 'l');
    if (res)
        printf("Último 'l' encontrado na posição %ld\n", res - str);
    else
        printf("Caractere 'l' não encontrado\n");

    res = ft_strrchr(str, 'z');
    if (res)
        printf("Encontrado: '%c'\n", *res);
    else
        printf("Caractere 'z' não encontrado\n");

    return 0;
}
 */
