/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 12:01:48 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 17:42:56 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	get_min(t_node *stack)
{
	int		min;
	t_node	*head;

	head = (stack);
	while (head->index != -1)
		head = head->next;
	min = head->value;
	head = (stack);
	head = head->next;
	while (head)
	{
		if (head->value < min && head->index == -1)
			min = head->value;
		head = head->next;
	}
	return (min);
}

void	ft_index(t_node **stack)
{
	t_node	*head;
	t_node	*tmp;
	int		min;
	int		index;

	index = 1;
	head = (*stack);
	while (index <= lstsize(head))
	{
		tmp = (*stack);
		min = get_min(head);
		while (tmp->value != min)
			tmp = tmp->next;
		tmp->index = index++;
	}
}
