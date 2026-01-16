/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 18:40:47 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:22:26 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *str)
{
	int	i;
	int	sig;
	int	resul;

	sig = 1;
	i = 0;
	resul = 0;
	while ((str[i] == ' ') || (str[i] >= 9 && str[i] <= 13))
		i++;
	if ((str[i] == '-') || (str[i] == '+'))
	{
		if (str[i] == '-')
		{
			sig = sig * -1;
		}
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		resul = resul * 10 + (str[i] - '0');
		i++;
	}
	return (sig * resul);
}
/* #include <stdio.h>

int ft_atoi(const char *str);

int main(void)
{
    printf("%d\n", ft_atoi("42"));
    printf("%d\n", ft_atoi("   123"));
    printf("%d\n", ft_atoi("-42"));
    printf("%d\n", ft_atoi("+99"));
    printf("%d\n", ft_atoi("0"));
    return 0;
} */
