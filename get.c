/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 15:15:26 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:54:07 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*get_index(int *numbers, int numbers_size)
{
	int	*numbers_cpy;
	int	*indexes;
	int	i;
	int	j;

	numbers_cpy = malloc(numbers_size * sizeof(int));
	indexes = malloc(numbers_size * sizeof(int));
	if (!indexes || !numbers_cpy)
		return (NULL);
	ft_memcpy(numbers_cpy, numbers, numbers_size * sizeof(int));
	bubble_sort(numbers_cpy, numbers_size);
	i = 0;
	while (i < numbers_size)
	{
		j = 0;
		while (j < numbers_size)
		{
			if (numbers[i] == numbers_cpy[j])
				indexes[i] = j + 1;
			j++;
		}
		i++;
	}
	free(numbers_cpy);
	return (indexes);
}

t_stack	*get_biggest(t_stack *head)
{
	t_stack	*biggest;
	t_stack	*current;

	current = head;
	biggest = current;
	while (current)
	{
		if (current->index > biggest->index)
			biggest = current;
		current = current->next;
	}
	return (biggest);
}

t_stack	*get_smallest(t_stack *head)
{
	t_stack	*smallest;
	t_stack	*current;

	current = head;
	smallest = current;
	while (current)
	{
		if (current->index < smallest->index)
			smallest = current;
		current = current->next;
	}
	return (smallest);
}

int	get_cost_a(t_stack **head_a, int target_pos)
{
	float	half;

	half = (float)ft_lstsize(*head_a) / 2;
	if (target_pos <= half)
		return (target_pos);
	return (target_pos - ft_lstsize(*head_a));
}

int	get_target_pos(t_stack *head_a, t_stack *node)
{
	t_stack	*current;
	t_stack	*target;
	int		target_pos;

	current = head_a;
	target = get_biggest(head_a);
	target_pos = get_smallest(head_a)->pos;
	while (current)
	{
		if (current->index > node->index && current->index <= target->index)
		{
			target = current;
			target_pos = target->pos;
		}
		current = current->next;
	}
	return (target_pos);
}
