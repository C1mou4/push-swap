/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   List_Check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 12:02:18 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 21:43:23 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	ft_error(char *msg)
{
	ft_putendl_fd(msg, 1);
	exit(0);
}

void	free_str(char **str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	while (i >= 0)
		free(str[i--]);
}

int	is_sorted(t_node **stack)
{
	t_node	*head;

	if (lstsize(*stack) <= 1)
		return (1);
	head = *stack;
	while (head->next != NULL)
	{
		if (head->value > head->next->value)
			return (0);
		head = head->next;
	}
	return (1);
}

void	free_stack(t_node **stack)
{
	t_node	*list;
	t_node	*tmp;

	list = *stack;
	while (list)
	{
		tmp = list;
		list = list->next;
		free(tmp);
	}
	free(stack);
}
