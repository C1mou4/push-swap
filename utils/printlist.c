/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printlist.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/15 17:49:18 by chbouthe          #+#    #+#             */
/*   Updated: 2023/10/15 22:59:13 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	printlist(t_node *head)
{
	t_node	*tmp;

	tmp = head;
	while (tmp != NULL)
	{
		tmp = tmp->next;
	}
}

void	f_lstadd_front(t_node **lst, t_node *new)
{
	if (lst)
	{
		if (*lst)
			new->next = *lst;
		else
			new->next = NULL;
	}
	*lst = new;
}

void	initstack(t_node **stack, int argc, char **argv)
{
	t_node	*new;
	char	**args;
	int		i;

	i = 1;
	new = NULL;
	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
		args = argv;
	while (args[i])
	{
		new = new_node(ft_atoi(args[i]));
		add_back(stack, new);
		i++;
	}
	ft_index(stack);
	if (argc == 2)
		free_str(args);
}
