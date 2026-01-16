/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 17:05:31 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:16:30 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// clear memory

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*temp;
	size_t	i;

	temp = (char *) s;
	i = 0;
	while (n > i)
	{
		temp[i] = 0;
		i++;
	}
}
/* #include <stdio.h>

void	ft_bzero(void *s, size_t n);

int	main(void)
{
	char	str[] = "Hello, world!";
	int		i;

	printf("Antes: \"%s\"\n", str);
	ft_bzero(str + 5, 3);
	printf("Depois: \"%s\"\n", str);

	printf("Bytes:\n");
	i = 0;
	while (i < 13)
	{
		printf("%02X ", (unsigned char)str[i]);
		i++;
	}
	printf("\n");

	return 0;
}
 */
