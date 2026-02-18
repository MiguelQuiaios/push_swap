/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_command.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 17:43:07 by mquiaios          #+#    #+#             */
/*   Updated: 2026/02/18 13:19:50 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack_node **stack)
{
	t_stack_node	*last_node;
	t_stack_node	*old_head;
	t_stack_node	*new_head;

	if (stack == NULL || *stack == NULL)
		return ;
	if ((*stack)->next == NULL)
		return ;
	old_head = *stack;
	new_head = old_head->next;
	last_node = find_last_node(*stack);
	last_node->next = old_head;
	old_head->prev = last_node;
	*stack = new_head;
	(*stack)->prev = NULL;
	old_head->next = NULL;
}

void	ra(t_stack_node **a)
{
	rotate(a);
	write(1, "ra\n", 3);
}

void	rb(t_stack_node **b)
{
	rotate(b);
	write(1, "rb\n", 3);
}

void	rr(t_stack_node **a, t_stack_node **b)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
}
