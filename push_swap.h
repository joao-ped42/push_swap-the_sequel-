/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-ped <joao-ped@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/08 20:29:42 by joao-ped          #+#    #+#             */
/*   Updated: 2026/02/03 15:57:03 by joao-ped         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

typedef struct s_stack
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*prev;
	struct s_stack	*next;
}					t_stack;

t_stack		*ft_lstlast(t_stack *lst);
t_stack		*get_biggest(t_stack *head);
t_stack		*get_smallest(t_stack *head);
t_stack		*choose_node_to_move(t_stack *head_b);
t_stack		*ft_lstnew(int value, int index, int pos);
char		**ft_split(char *s, char c);
char		**prepare_to_convert(char **entry, int args);
char		*ft_strdup(const char *s);
char		*ft_strjoin(char *s1, char const *s2);
char		*ft_strjoin_get(char *s1, char *s2);
char		*ft_strjoin_gnl(char const *s1, char const *s2);
void		*ft_memcpy(void *dest, const void *src, size_t n);
int			*parse_to_int(char **str_arr, int size);
int			*get_index(int *numbers, int numbers_size);
int			*treat_entry(char **entry, int args, int *numbers_size);
void		free_array(char **arr);
void		has_empty_string(char **entry, int args);
void		ft_lstadd_back(t_stack **lst, t_stack *new_node);
void		create_stack_a(t_stack **a, int *numbers, int size);
void		ft_lstclear(t_stack **lst);
void		sort_3(t_stack **src, t_stack **dest);
void		sort_2(int *numbers);
void		send_to_b(t_stack **stack_a, t_stack **stack_b);
void		calculate_position(t_stack **head);
void		calculate_target_position(t_stack **head_a, t_stack **head_b);
void		calculate_cost_b(t_stack **head);
void		calculate_cost_a(t_stack **head_a, t_stack **head_b);
void		move_node(t_stack **head_a, t_stack **head_b, t_stack *node);
void		final_rotate(t_stack **head_a, t_stack **head_b);
void		bubble_sort(int *numbers, int numbers_size);
void		position_sort(t_stack **head_a, t_stack **head_b);
void		sort_list(int *numbers, int numbers_size, t_stack **a, t_stack **b);
void		push(t_stack **src, t_stack **dest);
void		swap(t_stack **head);
void		rotate(t_stack **head);
void		reverse_rotate(t_stack **head);
void		push_x(t_stack **head_1, t_stack **head_2, char stack);
void		swap_x(t_stack **head_a, t_stack **head_b, char stack);
void		rotate_x(t_stack **head_a, t_stack **head_b, char stack);
void		reverse_rotate_x(t_stack **head_a, t_stack **head_b, char stack);
void		final_rotate(t_stack **head_a, t_stack **head_b);
long		ft_atol(const char *nptr);
int			ft_strncmp(const char *s1, const char *s2, int n);
int			ft_isdigit(int c);
int			ft_strlen(const char *str);
int			arraylen(char **arr);
int			show_error(char **arr);
int			is_convertible(char **entry, int args);
int			is_duplicate(int *nums, int size);
int			ft_lstsize(t_stack *lst);
int			is_sorted(int *numbers, int numbers_size);
int			get_cost_a(t_stack **head_a, int target_pos);
int			get_target_pos(t_stack *head_a, t_stack *node);

#endif