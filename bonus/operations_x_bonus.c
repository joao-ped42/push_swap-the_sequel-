/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_x.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 15:48:43 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:50:42 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_x(t_stack **src, t_stack **dest, char stack)
{
	if (stack == 'a')
	{
		push(dest, src);
		write(1, "pa\n", 3);
	}
	else
	{
		push(src, dest);
		write(1, "pb\n", 3);
	}
}

void	swap_x(t_stack **head_a, t_stack **head_b, char stack)
{
	if (stack == 'a')
	{
		swap(head_a);
		write(1, "sa\n", 3);
	}
	else if (stack == 'b')
	{
		swap(head_b);
		write(1, "sb\n", 3);
	}
	else
	{
		swap(head_a);
		swap(head_b);
		write(1, "ss\n", 3);
	}
}

void	rotate_x(t_stack **head_a, t_stack **head_b, char stack)
{
	if (stack == 'a')
	{
		rotate(head_a);
		write(1, "ra\n", 3);
	}
	else if (stack == 'b')
	{
		rotate(head_b);
		write(1, "rb\n", 3);
	}
	else
	{
		rotate(head_a);
		rotate(head_b);
		write(1, "rr\n", 3);
	}
}

void	reverse_rotate_x(t_stack **head_a, t_stack **head_b, char stack)
{
	if (stack == 'a')
	{
		reverse_rotate(head_a);
		write(1, "rra\n", 4);
	}
	else if (stack == 'b')
	{
		reverse_rotate(head_b);
		write(1, "rrb\n", 4);
	}
	else
	{
		reverse_rotate(head_a);
		reverse_rotate(head_b);
		write(1, "rrr\n", 4);
	}
}
