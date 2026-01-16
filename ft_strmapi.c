/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 13:49:09 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 18:00:31 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int							i;
	char									*resul;

	resul = malloc(sizeof(char) * (ft_strlen(s) + 1));
	i = 0;
	if (!resul)
		return (NULL);
	while (i < ft_strlen(s))
	{
		resul[i] = (*f)(i, s[i]);
		i++;
	}
	resul[i] = 0;
	return (resul);
}
/* #include <stdio.h>
#include <stdlib.h>

char	upper_index(unsigned int i, char c)
{
    if (c >= 'a' && c <= 'z')
        return c - 32 + (i % 2); // exemplo simples: alterna maiúscula/pequena
    return c;
}

int	main(void)
{
    char *s = "abcdef";
    char *res;

    res = ft_strmapi(s, upper_index);
    if (!res)
        return (1);

    printf("Original: %s\n", s);
    printf("Modificado: %s\n", res);

    free(res);
    return 0;
 }*/
