/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42perpignan.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/03/25 14:53:41 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/10 21:53:55 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	i;
	char	*final_str;

	i = 0;
	final_str = malloc(sizeof(*s) * ft_strlen(s) + 1);
	if (!final_str)
		return (NULL);
	while (s[i])
	{
		final_str[i] = f(i, s[i]);
		i++;
	}
	final_str[i] = 0;
	return (final_str);
}
