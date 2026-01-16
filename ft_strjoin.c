/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 09:46:41 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/24 17:59:52 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*str;

	str = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2)+ 1));
	if (str == NULL)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		str[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		str[i] = s2[j];
		i++;
		j++;
	}
	str[i] = '\0';
	return (str);
}
/* #include <stdio.h>
#include <stdlib.h>

char *ft_strjoin(char const *s1, char const *s2);

int main(void)
{
    char *s1 = "Hello, ";
    char *s2 = "libft!";
    char *res;

    res = ft_strjoin(s1, s2);
    if (!res)
        return (1);

    printf("Resultado: \"%s\"\n", res);

    free(res);
    return 0;
}
 */
