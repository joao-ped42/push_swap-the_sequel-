/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 17:29:45 by joao-ped          #+#    #+#             */
/*   Updated: 2026/01/11 17:38:29 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct	s_stack
{
	int				val;
	int				index;
	struct s_stack *next;
}	t_stack;

# include <unistd.h>
# include <stdlib.h>

int		ft_count_numbers(char *str);
int		ft_conversion(char *str, int *error, int index, int sign);
int		ft_atoi(char *str, int *error);
int		ft_duplicated(int *n, int len)
int		*ft_aatoii(char **str, int len, int *error_check)
void	ft_free_all(char **strings, int len);
char	*ft_substr(char *s, int start, int len);
char	**ft_split(char *str, int n);

#endif