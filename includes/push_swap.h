/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbouthe <chbouthe@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2021/07/09 18:33:22 by shovsepy          #+#    #+#             */
/*   Updated: 2023/10/15 22:08:54 by chbouthe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# define MIN -2147483647
# define MAX 2147483647
# include "../libft/libft.h"
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}t_node;

// 		FREE and ERRORS		//

void	ft_error(char *msg);
void	free_str(char **str);
void	free_stack(t_node **stack);
void	check_args(int argc, char **argv);

//		LISTES NO MODIFS	//

int		get_min(t_node *stack);
t_node	*lstlast(t_node *head);
int		lstsize(t_node *head);
void	initstack(t_node **stack, int argc, char **argv);
int		is_sorted(t_node **stack);
void	ft_index(t_node **stack);
void	printlist(t_node *head);

//				 PUSH		//
int		push(t_node **stack_to, t_node **stack_from);
int		pa(t_node **stack_a, t_node **stack_b);
int		pb(t_node **stack_a, t_node **stack_b);	

//				ROTATE		//
int		rrr(t_node **stack_a, t_node **stack_b);
int		rrb(t_node **stack_b);
int		rr(t_node **stack_a, t_node **stack_b);
int		rra(t_node **stack_a);
int		reverserotate(t_node **stack);
int		rotate(t_node **stack);
void	f_lstadd_front(t_node **lst, t_node *new);
int		ra(t_node **stack_a);
int		rb(t_node **stack_b);

//			Swap			//
int		swap(t_node **stack);
int		sa(t_node **stack_a);
int		sb(t_node **stack_b);
int		ss(t_node **stack_a, t_node **stack_b);

//			to ADD		//
t_node	*new_node(int value);	
void	add_front(t_node **stack, t_node *new);
void	add_back(t_node **stack, t_node *new);

/*_______________________________________*/
/*				 	RADIX				*/
void	radix_sort(t_node **A, t_node **B);
void	simple_sort(t_node **stack_a, t_node **stack_b);

#endif
