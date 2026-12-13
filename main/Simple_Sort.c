/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Simple_Sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/14 22:16:35 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 22:58:38 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	sort_3(t_node **stack_a)
{
	while (is_sorted(stack_a) != 1)
	{
		if ((*stack_a)->value > (*stack_a)->next->value)
			sa(stack_a);
		if ((*stack_a)->next->value > (*stack_a)->next->next->value)
			rra(stack_a);
	}
}

static void	sort_4(t_node **stack_a, t_node **stack_b)
{
	if (is_sorted(stack_a))
		return ;
	while ((*stack_a)->index != 1)
		ra(stack_a);
	pb(stack_a, stack_b);
	sort_3(stack_a);
	pa(stack_a, stack_b);
}

static void	sort_5(t_node **stack_a, t_node **stack_b)
{
	int	i;

	i = 0;
	if (is_sorted(stack_a))
		return ;
	while (i < 2)
	{
		if ((*stack_a)->index == 1)
		{
			pb(stack_a, stack_b);
			i++;
		}
		else if ((*stack_a)->index == 2)
		{
			pb(stack_a, stack_b);
			i++;
		}
		else
			ra(stack_a);
	}
	sort_3((stack_a));
	if ((*stack_b)->value < (*stack_b)->next->value)
		sb(stack_b);
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
}

void	simple_sort(t_node **stack_a, t_node **stack_b)
{
	int	size;

	if (is_sorted(stack_a) || lstsize(*stack_a) == 0
		|| lstsize(*stack_a) == 1)
		return ;
	size = lstsize(*stack_a);
	if (size == 2)
		sa(stack_a);
	else if (size == 3)
		sort_3(stack_a);
	else if (size == 4)
		sort_4(stack_a, stack_b);
	else if (size == 5)
	{
		sort_5(stack_a, stack_a);
	}
}
