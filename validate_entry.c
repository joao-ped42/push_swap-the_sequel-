/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_entry.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 19:27:51 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:08:12 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_num(char *str)
{
	int	i;
	int	size;

	i = 0;
	size = ft_strlen(str);
	if (str[0] == '+' || str[0] == '-')
	{
		if (size == 1)
			return (0);
		i++;
	}
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	is_convertible(char **entry, int args)
{
	int	i;

	i = 0;
	while (i < args)
	{
		if (!is_num(entry[i]))
			return (0);
		i++;
	}
	return (1);
}

int	is_duplicate(int *nums, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (nums[i] == nums[j] && i != j)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	has_empty_string(char **entry, int args)
{
	int	i;

	i = 1;
	while (i < args)
	{
		if (ft_strlen(entry[1]) == 0)
		{
			write(2, "Error\n", 6);
			exit(1);
		}
		i++;
	}
}
