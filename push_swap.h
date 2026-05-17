/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martafer <martafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 15:40:05 by martafer          #+#    #+#             */
/*   Updated: 2026/02/10 17:15:41 by martafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

// Includes
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>

// Structures
typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*next;
}	t_list;

// Input Validation & Parsing
int		valid_input(char **input);
long	ft_atol(char *s);
int		has_duplicates(int *stack, int size);
char	**ft_split(char const *s, char c);
int		count_elements(char **list);
int		*convert_to_int_array(char **list, int size);

// Stack Management & Memory Utilities
t_list	*ft_lstnew(int value);
void	ft_lstadd_back(t_list **lst, t_list *new);
int		ft_lstsize(t_list *lst);
int		add_to_stack(int *numbers, t_list **stack, int size);
void	free_stack(t_list **stack);
void	free_matrix(char **matrix);
int		error_exit(char **list, int is_split);

// Operations - Swap
void	sa(t_list **stack);
void	sb(t_list **stack);
void	ss(t_list **stack_a, t_list **stack_b);

// Operations - Push
void	pa(t_list **stack_a, t_list **stack_b);
void	pb(t_list **stack_a, t_list **stack_b);

// Operations - Rotate
void	ra(t_list **stack);
void	rb(t_list **stack);
void	rr(t_list **stack_a, t_list **stack_b);

// Operations - Reverse Rotate
void	rra(t_list **stack);
void	rrb(t_list **stack);
void	rrr(t_list **stack_a, t_list **stack_b);

// Sorting Algorithms
void	index_stack(t_list *stack);
int		is_sorted(t_list *stack);
void	sort_stack(t_list **stack_a, t_list **stack_b);
void	sort_three(t_list **stack);
void	sort_five(t_list **stack_a, t_list **stack_b);
void	k_sort(t_list **stack_a, t_list **stack_b, int size);

#endif