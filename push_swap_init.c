/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_init.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 17:42:24 by mquiaios          #+#    #+#             */
/*   Updated: 2026/02/11 15:08:39 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_current_position(t_stack_node *stack)
{
	int	i;
	int	centerline;

	i = 0;
	if (NULL == stack)
		return ;
	centerline = stack_len(stack) / 2;
	while (stack)
	{
		stack->current_position = i;
		if (i <= centerline)
			stack->above_median = true;
		else
			stack->above_median = false;
		stack = stack->next;
		++i;
	}
}

static void	calculate_price(t_stack_node *b, int len_a, int len_b)
{
	if (b->above_median)
		b->push_price = b->current_position;
	else
		b->push_price = len_b - (b->current_position);
	if (b->target_node)
	{
		if (b->target_node->above_median)
			b->push_price += b->target_node->current_position;
		else
			b->push_price += len_a - (b->target_node->current_position);
	}
	else
		b->push_price += INT_MAX / 2;
}

void	set_price(t_stack_node *a, t_stack_node *b)
{
	int	len_a;
	int	len_b;

	if (a == NULL || b == NULL)
		return ;
	len_a = stack_len(a);
	len_b = stack_len(b);
	while (b)
	{
		calculate_price(b, len_a, len_b);
		b = b->next;
	}
}
