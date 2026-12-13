/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 10:49:51 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 17:47:25 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//////////////////////////////////////////////////////////////////////////
/*																		*/
/*		Echange les deux premiers arguments de n'importe quelle pile	*/
/*								Sa										*/
/*								Sb										*/
/*								Ss										*/
//////////////////////////////////////////////////////////////////////////

#include "../includes/push_swap.h"

int	swap(t_node **stack)
{
	t_node	*sec;
	t_node	*first;

	if (!(*stack) || !stack)
		return (-1);
	first = (*stack);
	sec = (*stack)->next;
	first->next = sec->next;
	sec->next = (*stack);
	(*stack) = sec;
	return (0);
}

int	sa(t_node **stack_a)
{
	if (swap(stack_a) == -1)
		return (-1);
	ft_putendl_fd("sa", 1);
	return (0);
}

int	sb(t_node **stack_b)
{
	if (swap(stack_b) == -1)
		return (-1);
	ft_putendl_fd("sb", 1);
	return (0);
}

int	ss(t_node **stack_a, t_node **stack_b)
{
	if ((lstsize(*stack_a) < 2) || (lstsize(*stack_b) < 2))
		return (-1);
	swap(stack_a);
	swap(stack_b);
	ft_putendl_fd("ss", 1);
	return (0);
}
