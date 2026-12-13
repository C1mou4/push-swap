/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 12:01:15 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 22:13:50 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	tri(t_node **stack_a, t_node **stack_b)
{
	if (lstsize(*stack_a) <= 1)
		return ;
	if (lstsize(*stack_a) <= 4)
		simple_sort(stack_a, stack_b);
	else
		radix_sort(stack_a, stack_b);
}

int	main(int argc, char **argv)
{
	t_node	**stack_a;
	t_node	**stack_b;

	if (argc < 2)
		return (-1);
	check_args(argc, argv);
	stack_a = malloc(sizeof(t_node **));
	stack_b = malloc(sizeof(t_node **));
	*stack_a = NULL;
	*stack_b = NULL;
	initstack(stack_a, argc, argv);
	if (is_sorted(stack_a))
	{
		free_stack(stack_a);
		free_stack(stack_b);
		return (0);
	}
	tri(stack_a, stack_b);
	free_stack(stack_b);
	return (0);
}
