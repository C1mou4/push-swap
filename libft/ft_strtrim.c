/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/02/28 19:38:27 by chbouthe          #+#    #+#             */
/*   Updated: 2023/03/24 18:27:26 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_check(char const *set, char const c)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*strmem;
	int		i;
	int		start;
	int		end;

	end = (ft_strlen(s1) - 1);
	i = 0;
	start = 0;
	if ((!s1))
		return (NULL);
	while (s1[start] && ft_check(set, s1[start]))
		start++;
	while (end >= start && ft_check(set, s1[end]))
		end--;
	strmem = (char *)malloc(sizeof(char) * (end - start + 2));
	if (!(strmem))
		return (NULL);
	while (start + i <= end)
	{
		strmem[i] = s1[start + i];
		i++;
	}
	strmem[i] = '\0';
	return (strmem);
}
