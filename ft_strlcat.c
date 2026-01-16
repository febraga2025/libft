/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 12:30:58 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/22 21:37:03 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dest_size)
{
	size_t	len_dest;
	size_t	len_src;

	len_dest = ft_strlen(dst);
	len_src = ft_strlen(src);
	if (len_dest > dest_size)
		len_dest = dest_size;
	if (len_dest == dest_size)
		return (len_src + len_dest);
	if (len_src < dest_size - len_dest)
	{
		ft_memcpy(dst + len_dest, src, len_src + 1);
	}
	else
	{
		ft_memcpy(dst + len_dest, src, dest_size - len_dest - 1);
		dst[dest_size -1] = 0;
	}
	return (len_dest + len_src);
}
/* #include <stdio.h>
#include <string.h>

size_t	ft_strlcat(char *dst, const char *src, size_t size);

int main(void)
{
    char dest[20] = "Hello, ";
    char *src = "libft!";
    size_t ret;

    ret = ft_strlcat(dest, src, sizeof(dest));

    printf("Resultado da strlcat: \"%s\"\n", dest);
    printf("Retorno: %zu\n", ret);

    return 0;
}
 */