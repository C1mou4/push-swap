/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/23 12:43:07 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/13 18:07:33 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_popo(int n)
{
	if (n < 0)
	{
		return (-n);
	}
	else
	{
		return (n);
	}
}

static int	ft_contelen(int n)
{
	int	len;

	len = 1;
	while (n / 10 != 0)
	{
		len++;
		n /= 10;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		sign;
	int		size;

	sign = 0;
	if (n < 0)
		sign = 1;
	size = ft_contelen(n);
	result = (char *)malloc(sizeof(char) * (size + sign + 1));
	if (!result)
		return (NULL);
	result[size + sign] = '\0';
	while (size-- > 0)
	{
		result[size + sign] = ft_popo(n % 10) + '0';
		n /= 10;
	}
	if (sign == 1)
		result[0] = '-';
	return (result);
}
