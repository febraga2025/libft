/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 19:50:55 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:17:21 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// compares two blocks of memory
#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;
	size_t			i;

	i = 0;
	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
/* #include <stdio.h>
#include <string.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n);

int	main(void)
{
	char	s1[] = "abc";
	char	s2[] = "abc";
	char	s3[] = "abd";

	printf("Comparando s1 e s2: %d\n", ft_memcmp(s1, s2, 3));
	printf("Comparando s1 e s3: %d\n", ft_memcmp(s1, s3, 3));
		// deve ser negativo
	printf("Comparando s3 e s1: %d\n", ft_memcmp(s3, s1, 3));
		// deve ser positivo

	return (0);
} */
