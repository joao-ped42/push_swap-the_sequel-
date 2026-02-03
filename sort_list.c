/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 20:00:08 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:53:26 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bubble_sort(int *numbers, int numbers_size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < numbers_size)
	{
		j = i + 1;
		while (j < numbers_size)
		{
			if (numbers[i] > numbers[j])
			{
				temp = numbers[i];
				numbers[i] = numbers[j];
				numbers[j] = temp;
			}
			j++;
		}
		i++;
	}
}

void	sort_2(int *numbers)
{
	if (numbers[0] > numbers[1])
		write(1, "sa\n", 3);
	free(numbers);
	exit(0);
}

void	sort_3(t_stack **src, t_stack **dest)
{
	int	first;
	int	second;
	int	third;

	first = (*src)->value;
	second = ((*src)->next)->value;
	third = (((*src)->next)->next)->value;
	if (first > second && first > third)
	{
		rotate_x(src, dest, 'a');
		if (second > third)
			swap_x(src, dest, 'a');
	}
	else if (second > first && second > third)
	{
		reverse_rotate_x(src, dest, 'a');
		if (third > first)
			swap_x(src, dest, 'a');
	}
	if (third > first && third > second)
	{
		if (first > second)
			swap_x(src, dest, 'a');
	}
}

void	sort_list(int *numbers, int numbers_size, t_stack **a, t_stack **b)
{
	if (numbers_size == 2)
		sort_2(numbers);
	create_stack_a(a, numbers, numbers_size);
	free(numbers);
	if (numbers_size == 3)
	{
		sort_3(a, b);
		return ;
	}
	position_sort(a, b);
}
