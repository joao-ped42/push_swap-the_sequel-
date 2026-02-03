/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 15:42:33 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:48:30 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **src, t_stack **dest)
{
	t_stack	*second_node_src;

	second_node_src = (*src)->next;
	if (!(*dest))
	{
		*dest = *src;
		(*dest)->next = NULL;
	}
	else
	{
		(*dest)->prev = *src;
		(*src)->next = *dest;
		*dest = (*dest)->prev;
	}
	if (second_node_src)
	{
		second_node_src->prev = NULL;
		*src = second_node_src;
	}
	else
		*src = NULL;
}

void	swap(t_stack **head)
{
	t_stack	*second_node;
	t_stack	*third_node;

	second_node = (*head)->next;
	third_node = second_node->next;
	(*head)->next = third_node;
	(*head)->prev = second_node;
	third_node->prev = *head;
	second_node->next = *head;
	second_node->prev = NULL;
	*head = second_node;
}

void	rotate(t_stack **head)
{
	t_stack	*second_node;
	t_stack	*last_node;

	if (ft_lstsize(*head) <= 1)
		return ;
	second_node = (*head)->next;
	last_node = ft_lstlast(*head);
	second_node->prev = NULL;
	last_node->next = *head;
	(*head)->next = NULL;
	(*head)->prev = last_node;
	*head = second_node;
}

void	reverse_rotate(t_stack **head)
{
	t_stack	*last_node;
	t_stack	*penultimate_node;

	if (ft_lstsize(*head) <= 1)
		return ;
	last_node = ft_lstlast(*head);
	penultimate_node = last_node->prev;
	penultimate_node->next = NULL;
	last_node->prev = NULL;
	last_node->next = *head;
	(*head)->prev = last_node;
	*head = last_node;
}
