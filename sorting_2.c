/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martafer <martafer@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-19 15:28:38 by martafer          #+#    #+#             */
/*   Updated: 2026-04-19 15:28:38 by martafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_stack(t_list *stack)
{
	t_list	*current;
	t_list	*compare;
	int		index;

	current = stack;
	while (current)
	{
		index = 0;
		compare = stack;
		while (compare)
		{
			if (compare->value < current->value)
				index++;
			compare = compare->next;
		}
		current->index = index;
		current = current->next;
	}
}

static int	find_max_pos(t_list *stack)
{
	int	max_index;
	int	pos;
	int	max_pos;

	max_index = -1;
	pos = 0;
	max_pos = 0;
	while (stack)
	{
		if (stack->index > max_index)
		{
			max_index = stack->index;
			max_pos = pos;
		}
		pos++;
		stack = stack->next;
	}
	return (max_pos);
}

static void	k_sort_phase_1(t_list **stack_a, t_list **stack_b, int length)
{
	int	i;
	int	k;

	i = 0;
	k = length;
	while (*stack_a)
	{
		if ((*stack_a)->index <= i)
		{
			pb(stack_a, stack_b);
			rb(stack_b);
			i++;
		}
		else if ((*stack_a)->index <= (i + k))
		{
			pb(stack_a, stack_b);
			i++;
		}
		else
		{
			ra(stack_a);
		}
	}
}

static void	k_sort_phase_2(t_list **stack_a, t_list **stack_b)
{
	int	max_pos;
	int	size;

	while (*stack_b)
	{
		size = ft_lstsize(*stack_b);
		max_pos = find_max_pos(*stack_b);
		if (max_pos <= size / 2)
		{
			while (max_pos > 0)
			{
				rb(stack_b);
				max_pos--;
			}
		}
		else
		{
			while (max_pos < size)
			{
				rrb(stack_b);
				max_pos++;
			}
		}
		pa(stack_a, stack_b);
	}
}

void	k_sort(t_list **stack_a, t_list **stack_b, int size)
{
	if (size <= 100)
		k_sort_phase_1(stack_a, stack_b, 15);
	else
		k_sort_phase_1(stack_a, stack_b, 30);
	k_sort_phase_2(stack_a, stack_b);
}
