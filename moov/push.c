/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 12:02:30 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 21:04:02 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	push(t_node **stack_to, t_node **stack_from)
{
	t_node	*to_push;

	if ((*stack_from) == NULL)
		return (-1);
	to_push = (*stack_from);
	(*stack_from) = (*stack_from)->next;
	f_lstadd_front(stack_to, to_push);
	return (0);
}

int	pa(t_node **stack_a, t_node **stack_b)
{
	if (push(stack_a, stack_b) == -1)
		return (-1);
	ft_putendl_fd("pa", 1);
	return (0);
}

int	pb(t_node **stack_a, t_node **stack_b)
{
	if (push(stack_b, stack_a) == -1)
		return (-1);
	ft_putendl_fd("pb", 1);
	return (0);
}
