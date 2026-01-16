/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 20:12:55 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:35:16 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	char				*dest;
	size_t				i;

	i = 0;
	dest = (char *)malloc(sizeof(char) * (ft_strlen(s1) + 1));
	if (!dest)
		return (NULL);
	while (s1[i])
	{
		dest[i] = s1[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/* #include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *ft_strdup(const char *s1);

int main(void)
{
    char *orig = "Hello, libft!";
    char *copy;

    copy = ft_strdup(orig);
    if (!copy)
        return (1);

    printf("Original: \"%s\"\n", orig);
    printf("Cópia   : \"%s\"\n", copy);

    free(copy);
    return 0;
}
 */