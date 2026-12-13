/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/05 13:49:31 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/12 10:24:33 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char	*str_1;
	unsigned char	*str_2;

	if (!dest && !src)
		return (NULL);
	str_1 = (unsigned char *)dest;
	str_2 = (unsigned char *)src;
	while (n > 0)
	{
		*str_1++ = *str_2++;
		n--;
	}
	return (dest);
}
