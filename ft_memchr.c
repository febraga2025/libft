/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 19:25:06 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:09:41 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// searches for a specific bit within a block of memory

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*ptr;
	unsigned char	str;
	size_t			i;

	i = 0;
	ptr = (unsigned char *)s;
	str = (unsigned char)c;
	while (i < n)
	{
		if (ptr[i] == str)
			return ((void *)&ptr[i]);
		i++;
	}
	return (NULL);
}
/* #include <stdio.h>
#include <string.h>

void	*ft_memchr(const void *s, int c, size_t n);

int	main(void)
{
	char	str[] = "Hello, world!";
	char	*result;

	result = ft_memchr(str, 'w', 13);
	if (result != NULL)
		printf("Encontrado: '%c' na posição %ld\n", *result, result - str);
	else
		printf("Caractere não encontrado\n");

	return (0);
} */
