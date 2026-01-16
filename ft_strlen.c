/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 14:24:31 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:37:55 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}
/* #include <stdio.h>

size_t	ft_strlen(const char *s);

int main(void)
{
    char *str1 = "Hello, libft!";
    char *str2 = "";

    printf("Tamanho de \"%s\": %zu\n", str1, ft_strlen(str1));
    printf("Tamanho de string vazia: %zu\n", ft_strlen(str2));

    return 0;
}
 */