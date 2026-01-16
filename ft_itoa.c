/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 12:18:18 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:28:12 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

static int	ft_num_len(long nb)
{
	int	i;

	i = 0;
	if (nb < 0)
	{
		i++;
		nb = -nb;
	}
	if (nb == 0)
		i++;
	while (nb > 0)
	{
		nb /= 10;
		i++;
	}
	return (i);
}

static void	ft_str(char *str, long n, int len)
{
	if (n == 0)
		str[0] = '0';
	while (n > 0)
	{
		len--;
		str[len] = (n % 10) + '0';
		n /= 10;
	}
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	nb;

	nb = n;
	len = ft_num_len(nb);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	ft_str(str, nb, len);
	return (str);
}
/* #include <stdio.h>
#include <stdlib.h>

char	*ft_itoa(int n);

int	main(void)
{
	char	*str;

	str = ft_itoa(42);
	printf("n = 42 -> \"%s\"\n", str);
	free(str);

	str = ft_itoa(-42);
	printf("n = -42 -> \"%s\"\n", str);
	free(str);

	str = ft_itoa(0);
	printf("n = 0 -> \"%s\"\n", str);
	free(str);

	return (0);
}
 */