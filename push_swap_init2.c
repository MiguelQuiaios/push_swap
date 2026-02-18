/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_init2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 00:00:00 by mquiaios          #+#    #+#             */
/*   Updated: 2026/02/11 15:08:45 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	find_target_for_b_node(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*current_a;
	t_stack_node	*target_node;
	long			best_match_index;

	best_match_index = LONG_MAX;
	target_node = NULL;
	current_a = a;
	while (current_a)
	{
		if (current_a->value > b->value
			&& current_a->value < best_match_index)
		{
			best_match_index = current_a->value;
			target_node = current_a;
		}
		current_a = current_a->next;
	}
	if (best_match_index == LONG_MAX)
		b->target_node = find_smallest(a);
	else
		b->target_node = target_node;
}

static void	set_target_node(t_stack_node *a, t_stack_node *b)
{
	if (a == NULL || b == NULL)
		return ;
	while (b)
	{
		find_target_for_b_node(a, b);
		b = b->next;
	}
}

static void	find_cheapest_node(t_stack_node *b)
{
	long			best_match_value;
	t_stack_node	*best_match_node;

	best_match_value = LONG_MAX;
	best_match_node = NULL;
	while (b)
	{
		if (b->push_price < best_match_value)
		{
			best_match_value = b->push_price;
			best_match_node = b;
		}
		b = b->next;
	}
	if (best_match_node)
		best_match_node->cheapest = true;
}

void	set_cheapest(t_stack_node *b)
{
	t_stack_node	*iter;

	if (b == NULL)
		return ;
	iter = b;
	while (iter)
	{
		iter->cheapest = false;
		iter = iter->next;
	}
	find_cheapest_node(b);
}

void	init_nodes(t_stack_node *a, t_stack_node *b)
{
	if (a == NULL || b == NULL)
		return ;
	set_current_position(a);
	set_current_position(b);
	set_target_node(a, b);
	set_price(a, b);
	set_cheapest(b);
}
