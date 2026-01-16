/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 21:43:54 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:41:36 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	char	*temp;
	size_t	len_s;
	size_t	len_sub;

	if (s == NULL)
		return (NULL);
	len_s = ft_strlen(s);
	if (start >= len_s)
		return (ft_strdup(""));
	len_sub = len_s - start;
	if (len > len_sub)
		len = len_sub;
	temp = malloc(len + 1);
	if (temp == NULL)
		return (NULL);
	ft_strlcpy(temp, s + start, len + 1);
	return (temp);
}
/* #include <stdio.h>
#include <stdlib.h>

char *ft_substr(char const *s, unsigned int start, size_t len);

int main(void)
{
    char *s = "Hello, libft!";
    char *sub;

    sub = ft_substr(s, 7, 5); // começa no índice 7, tamanho 5
    if (!sub)
        return (1);

    printf("Original: \"%s\"\n", s);
    printf("Substring: \"%s\"\n", sub);

    free(sub);
    return 0;
}
 */