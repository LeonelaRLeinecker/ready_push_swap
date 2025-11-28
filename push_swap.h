/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lleineck <lleineck@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 22:34:08 by lleineck          #+#    #+#             */
/*   Updated: 2025/11/28 22:34:08 by lleineck         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdio.h>
# include <stdlib.h>
# include <limits.h>
# include <unistd.h>

typedef struct node
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct node		*next;
}	t_stack;
t_stack	*create_stack(int size, int *num);
void	destroy(t_stack **stack);
int		get_stack_size(t_stack *stack);
void	assign_index(t_stack *stack);
void	assign_position(t_stack *stack);
void	assign_target_pos(t_stack *stack_a, t_stack *stack_b);
int		has_duplicate(t_stack *stack, int value);
void	print_error_and_exit(void);
t_stack	*find_min_value(t_stack *stack);
void	push_only_biggest(t_stack **stack_a, t_stack **stack_b);
void	assign_index(t_stack *stack);
void	assign_position(t_stack *stack);
t_stack	*get_min_node(t_stack *stack);
int		get_target_position(t_stack *stack, int index);
void	assign_target_pos(t_stack *stack_a, t_stack *stack_b);
t_stack	*get_last(t_stack *stack);
t_stack	*get_prev_last(t_stack *stack);
void	pa(t_stack **stack_a, t_stack **stack_b);
void	pb(t_stack **stack_a, t_stack **stack_b);
void	sa(t_stack **stack_a);
void	sb(t_stack **stack_b);
void	ss(t_stack **stack_a, t_stack **stack_b);
void	ra(t_stack **stack);
void	rb(t_stack **stack);
void	rr(t_stack **stack_a, t_stack **stack_b);
void	rra(t_stack **stack_a);
void	rrb(t_stack **stack_b);
void	rrr(t_stack **stack_a, t_stack **stack_b);
int		is_sorted(t_stack *stack);
void	push_swap_3(t_stack **stack_a);
void	push_swap(t_stack **stack_a, t_stack **stack_b);
void	push_all_except_three(t_stack **stack_a, t_stack **stack_b);
void	accommodate(t_stack **stack_a);
int		get_cost(int size, int pos);
int		ft_abs(int cost);
void	assign_cost(t_stack *stack_a, t_stack *stack_b);
t_stack	*find_cheapest_cost(t_stack *stack_b);
void	move(t_stack *cheapest_node, t_stack **stack_a, t_stack **stack_b);
int		get_cost(int size, int pos);
char	**ft_split(char const *s, char c);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_substr(const char *s, unsigned int start, size_t len);
void	ft_bzero(void *s, size_t n);
int		is_valid(char *arg);
int		inputs_sorted(int *list, int size);
int		is_dup(int *list, int size);
int		*parse_input(int argc, char **argv, int *size);
void	print_error_and_exit(void);
size_t	ft_strlen(const char *str);
void	*ft_memcpy(void *dest, const void *src, size_t n);
int		ft_isdigit(int c);
long	ft_atol(const char *nptr);
char	**free_split(char **result);
int		inputs_sorted(int *list, int size);
int		is_dup(int *list, int size);
int		is_valid(char *s);
void	*free_all(char *s1, char **s2, int *num);
#endif
