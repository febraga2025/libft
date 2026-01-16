/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 19:02:46 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 14:16:48 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// checks the buffer size and allocates initial memory
#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*temp;

	temp = malloc(count * size);
	if (!temp)
		return (NULL);
	ft_memset(temp, 0, (count * size));
	return (temp);
}
/* #include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int	*arr;
	int	i;

	arr = ft_calloc(5, sizeof(int));
	if (!arr)
	{
		printf("Erro ao alocar memória\n");
		return (1);
	}

	for (i = 0; i < 5; i++)
		printf("arr[%d] = %d\n", i, arr[i]); // Deve imprimir todos 0

	free(arr);
	return (0);
} */
