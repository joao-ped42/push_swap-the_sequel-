/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils_the_sequel.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:52:22 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:10:09 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *nptr)
{
	char	*str;
	long	num;
	int		i;
	long	sign;

	str = (char *)nptr;
	num = 0;
	i = 0;
	sign = 1;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		num = (num * 10) + (str[i] - '0');
		i++;
	}
	return (num * sign);
}

char	*ft_strjoin(char *s1, char const *s2)
{
	char	*dest;
	int		i;
	int		len_s1;
	int		len_s2;

	if (!s1 || !s2)
		return (NULL);
	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	dest = (char *)malloc((len_s1 + len_s2 + 1) * sizeof(char));
	if (!dest)
		return (NULL);
	i = -1;
	while (++i < len_s1)
		dest[i] = (char)s1[i];
	i = 0;
	while (i < len_s2)
	{
		dest[len_s1 + i] = (char)s2[i];
		i++;
	}
	dest[len_s1 + i] = '\0';
	free(s1);
	return (dest);
}

int	is_sorted(int *numbers, int numbers_size)
{
	int	i;

	i = 0;
	while (i < numbers_size - 1)
	{
		if (numbers[i] > numbers[i + 1])
			return (0);
		i++;
	}
	free(numbers);
	return (1);
}

int	show_error(char **arr)
{
	write(2, "Error\n", 6);
	free_array(arr);
	exit(1);
}

int	arraylen(char **arr)
{
	int	i;

	i = 0;
	while (arr[i] != NULL)
		i++;
	return (i);
}
