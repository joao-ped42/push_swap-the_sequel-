/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   position_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 15:57:55 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:57:47 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	send_to_b(t_stack **stack_a, t_stack **stack_b)
{
	int	size;
	int	i;
	int	to_push;
	int	is_smaller;
	int	half;

	size = ft_lstsize(*stack_a);
	is_smaller = 1;
	half = size / 2;
	to_push = size - 3;
	i = 0;
	while (i < size && to_push > 0)
	{
		while (!((*stack_a)->index <= half) && is_smaller)
			rotate_x(stack_a, stack_b, 'a');
		push_x(stack_a, stack_b, 'b');
		to_push--;
		if (to_push == size - half - 3)
			is_smaller = 0;
		i++;
	}
}

void	final_rotate(t_stack **head_a, t_stack **head_b)
{
	int		size;
	t_stack	*smallest;
	int		i;

	size = ft_lstsize(*head_a);
	smallest = get_smallest(*head_a);
	calculate_position(head_a);
	i = 0;
	if (smallest->pos <= size / 2)
	{
		while (i < smallest->pos)
		{
			rotate_x(head_a, head_b, 'a');
			i++;
		}
	}
	else
	{
		while (i < size - smallest->pos)
		{
			reverse_rotate_x(head_a, head_b, 'a');
			i++;
		}
	}
}

void	position_sort(t_stack **head_a, t_stack **head_b)
{
	send_to_b(head_a, head_b);
	sort_3(head_a, head_b);
	while (ft_lstsize(*head_b))
	{
		calculate_position(head_a);
		calculate_position(head_b);
		calculate_target_position(head_a, head_b);
		calculate_cost_a(head_a, head_b);
		calculate_cost_b(head_b);
		move_node(head_a, head_b, choose_node_to_move(*head_b));
	}
	final_rotate(head_a, head_b);
}
