/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: febraga- <febraga-@student.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 12:37:36 by febraga-          #+#    #+#             */
/*   Updated: 2025/10/10 12:39:12 by febraga-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>
#include "libft.h"

int	ft_isalpha(int c)
{
	return ((c >= 65 && c <= 90) || (c >= 97 && c <= 122));
}
/*int	main(void)
{	
    char c;
	int i = -1;
    while(i++ <= 127)
	{	
        if (ft_isalpha(i))
        {  
        c = i;
			write(1,"The char ", 9);
            write(1, &c, 1);
            write(1," is alpha\n", 11);
        }
    }
    return (0);
}*/
