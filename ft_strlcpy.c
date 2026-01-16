/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 11:41:35 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:37:30 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

size_t	ft_strlcpy(char *dst, const char *src, size_t dst_size)
{
	size_t	len;

	len = ft_strlen(src);
	if (len + 1 < dst_size)
	{
		ft_memcpy(dst, src, len + 1);
	}
	else if (dst_size != 0)
	{
		ft_memcpy(dst, src, dst_size -1);
		dst[dst_size -1] = 0;
	}
	return (len);
}
/* #include <stdio.h>
#include <string.h>

size_t	ft_strlcpy(char *dst, const char *src, size_t size);

int main(void)
{
    char dest[10];
    char *src = "libft!";
    size_t ret;

    ret = ft_strlcpy(dest, src, sizeof(dest));

    printf("Resultado da strlcpy: \"%s\"\n", dest);
    printf("Retorno: %zu\n", ret);

    return 0;
}
 */