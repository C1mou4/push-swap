/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 11:20:20 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 22:47:55 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	reverserotate(t_node **stack)
{
	t_node	*last;
	t_node	*tmp;

	tmp = (*stack);
	if (!*stack || !stack)
		return (-1);
	last = lstlast(*stack);
	while (tmp && tmp->next->value != last->value)
		tmp = tmp->next;
	tmp->next = NULL;
	last->next = (*stack);
	add_front(stack, last);
	return (0);
}

int	rra(t_node **stack_a)
{
	if (reverserotate(stack_a) == -1)
		return (-1);
	ft_putendl_fd("rra", 1);
	return (0);
}

int	rrb(t_node **stack_b)
{
	if (reverserotate(stack_b) == -1)
		return (-1);
	ft_putendl_fd("rrb", 1);
	return (0);
}

int	rrr(t_node **stack_a, t_node **stack_b)
{
	if ((lstsize(*stack_a) < 2) || (lstsize(*stack_b) < 2))
		return (-1);
	reverserotate(stack_a);
	reverserotate(stack_b);
	ft_putendl_fd("rrr", 1);
	return (0);
}
