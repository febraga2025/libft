/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 09:40:48 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:36:03 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, &s[i]);
		i++;
	}
}
/* #include <stdio.h>

void	ft_striteri(char *s, void (*f)(unsigned int, char*));

void	upper_index(unsigned int i, char *c)
{
    if (*c >= 'a' && *c <= 'z')
        *c = *c - 32 + (i % 2); // exemplo simples: alterna maiúscula/pequena
}

int	main(void)
{
    char str[] = "abcdef";

    printf("Antes: %s\n", str);
    ft_striteri(str, upper_index);
    printf("Depois: %s\n", str);

    return 0;
}
 */