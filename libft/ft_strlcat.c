/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/08 15:33:14 by chbouthe          #+#    #+#             */
/*   Updated: 2023/03/19 15:41:43 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	len_dst;
	size_t	a;

	len_dst = ft_strlen(dst);
	a = 0;
	if (size <= ft_strlen(dst))
		return (size + ft_strlen(src));
	while (src[a] && len_dst + 1 < size)
	{
		dst[len_dst] = src[a];
		len_dst++;
		a++;
	}
	dst[len_dst] = '\0';
	return (ft_strlen(dst) + ft_strlen(&src[a]));
}
