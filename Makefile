CC = cc
CFLAGS = -Wall -Werror -Wextra -g
NAME = push_swap
NAME_BONUS = checker
SRCS = push_swap.c \
		ft_split.c \
		validate_entry.c \
		choose_node_to_move.c \
		move_current_node.c \
		position_sort.c \
		treat_entry.c sort_list.c \
		push_swap_utils.c \
		push_swap_stack_utils.c \
		push_swap_utils_the_sequel.c \
		get.c operations.c \
		operations_x.c calc.c \

SRCS_BONUS = bonus/checker_bonus.c \
				bonus/clear_bonus.c \
				bonus/get_command_bonus.c \
				bonus/get_next_line_bonus.c \
				bonus/get_next_line_utils_bonus.c \
				bonus/ft_strncmp_bonus.c \
				bonus/ft_atol_bonus.c \
				bonus/ft_strdup_bonus.c bonus/ft_strlen_bonus.c \
				bonus/ft_isdigit_bonus.c bonus/ft_memcpy_bonus.c \
				bonus/ft_strjoin_bonus.c bonus/ft_split_bonus.c \
				bonus/arraylen_bonus.c bonus/show_error_bonus.c \
				bonus/validate_entry_bonus.c bonus/free_array_bonus.c \
				bonus/get_index_bonus.c bonus/ft_lstadd_back_bonus.c \
				bonus/ft_lstlast_bonus.c bonus/create_stack_a_bonus.c \
				bonus/ft_lstclear_bonus.c bonus/ft_lstsize_bonus.c \
				bonus/push_bonus.c bonus/swap_bonus.c bonus/rotate_bonus.c \
				bonus/reverse_rotate_bonus.c \
				bonus/treat_entry_bonus.c \
				bonus/operations_bonus.c \
				bonus/operations_x_bonus.c \

OBJS = $(SRCS:.c=.o)
OBJS_BONUS = $(SRCS_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@

bonus: $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) -o $(NAME_BONUS)

.o: .c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(OBJS_BONUS)

fclean:
	rm -f $(NAME) $(OBJS) $(OBJS_BONUS) checker

re: fclean all clean

.PHONY: all clean fclean re bonus
