/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 12:03:12 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 21:30:45 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"
#include "../libft/libft.h"

void	radix_sort(t_node **A, t_node **B)
{
	t_node	*head_a;
	int		i;
	int		j;
	int		size;

	i = 0;
	head_a = *A;
	size = lstsize(head_a);
	while (is_sorted(A) == 0)
	{
		j = 0;
		while (j++ < size && is_sorted(A) == 0)
		{
			head_a = *A;
			if (((head_a->index >> i) & 1) == 1)
				ra(A);
			else
				pb(A, B);
		}
		while (*B)
			pa(A, B);
		i++;
	}
}
