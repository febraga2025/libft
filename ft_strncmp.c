/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 18:26:59 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:15:11 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s1[i] == s2[i] && i < n - 1)
	{
		i++;
	}
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/* #include <stdio.h>
#include <string.h>

int	ft_strncmp(const char *s1, const char *s2, size_t n);

int	main(void)
{
	char	*s1;
	char	*s2;

	s1 = "Hello";
	s2 = "Helium";
	printf("Comparando s1 e s2 (n = 3): %d\n", ft_strncmp(s1, s2, 3));
	// deve ser 0
	printf("Comparando s1 e s2 (n = 5): %d\n", ft_strncmp(s1, s2, 5));
	// deve ser negativo
	printf("Comparando s2 e s1 (n = 5): %d\n", ft_strncmp(s2, s1, 5));
	// deve ser positivo
	return (0);
}
 */
