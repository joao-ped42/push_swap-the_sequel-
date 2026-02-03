/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 15:54:21 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:55:53 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	calculate_position(t_stack **head)
{
	int		i;
	t_stack	*current;

	i = 0;
	current = *head;
	while (current)
	{
		current->pos = i;
		i++;
		current = current->next;
	}
}

void	calculate_target_position(t_stack **head_a, t_stack **head_b)
{
	t_stack	*current;

	current = *head_b;
	while (current)
	{
		current->target_pos = get_target_pos(*head_a, current);
		current = current->next;
	}
}

void	calculate_cost_b(t_stack **head)
{
	int		i;
	float	half;
	t_stack	*current;

	i = 0;
	half = (float)ft_lstsize(*head) / 2;
	current = *head;
	while (current)
	{
		if (current->pos <= half)
		{
			current->cost_b = i;
			if (!(current->pos == half))
				i++;
		}
		else
		{
			i--;
			current->cost_b = -i;
		}
		current = current->next;
	}
}

void	calculate_cost_a(t_stack **head_a, t_stack **head_b)
{
	t_stack	*current;

	current = *head_b;
	while (current)
	{
		current->cost_a = get_cost_a(head_a, current->target_pos);
		current = current->next;
	}
}
