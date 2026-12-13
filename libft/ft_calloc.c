/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/14 21:56:23 by chbouthe          #+#    #+#             */
/*   Updated: 2023/03/18 23:33:06 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*strnew;

	strnew = (void *)malloc(nmemb * size);
	if (strnew == NULL)
		return (NULL);
	ft_bzero(strnew, nmemb * size);
	return (strnew);
}
