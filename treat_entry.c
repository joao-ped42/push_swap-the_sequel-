/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   treat_entry.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 18:35:27 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:14:53 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	**prepare_to_convert(char **entry, int args)
{
	int		i;
	char	*str;
	char	**unified_entry;

	i = 1;
	str = ft_strdup(entry[i]);
	if (args > 1)
	{
		while (i < args)
		{
			str = ft_strjoin(str, " ");
			str = ft_strjoin(str, entry[i + 1]);
			i++;
		}
	}
	unified_entry = ft_split(str, ' ');
	return (unified_entry);
}

int	*parse_to_int(char **str_arr, int size)
{
	int		i;
	int		*numbers;
	long	long_number;

	numbers = (int *)malloc(size * sizeof(int));
	if (!numbers)
		return (NULL);
	i = 0;
	while (str_arr[i])
	{
		long_number = ft_atol(str_arr[i]);
		if (!(long_number >= INT_MIN && long_number <= INT_MAX))
		{
			free(numbers);
			return (NULL);
		}
		numbers[i] = (int)long_number;
		i++;
	}
	free_array(str_arr);
	return (numbers);
}

int	*treat_entry(char **entry, int args, int *numbers_size)
{
	char	**treated_entry;
	int		*numbers;

	has_empty_string(entry, args);
	treated_entry = prepare_to_convert(entry, args);
	*numbers_size = arraylen(treated_entry);
	if (!is_convertible(treated_entry, *numbers_size))
		show_error(treated_entry);
	numbers = parse_to_int(treated_entry, *numbers_size);
	if (!numbers)
		show_error(treated_entry);
	if (is_duplicate(numbers, *numbers_size))
	{
		write(2, "Error\n", 6);
		free(numbers);
		exit(1);
	}
	return (numbers);
}

void	create_stack_a(t_stack **a, int *numbers,
		int numbers_size)
{
	int		i;
	int		*indexes;
	t_stack	*node;

	indexes = get_index(numbers, numbers_size);
	i = 0;
	while (i < numbers_size)
	{
		node = ft_lstnew(numbers[i], indexes[i], i);
		ft_lstadd_back(a, node);
		i++;
	}
	free(indexes);
}
