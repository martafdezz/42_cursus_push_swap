/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martafer <martafer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 13:05:19 by martafer          #+#    #+#             */
/*   Updated: 2026/02/12 14:36:47 by martafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_all(t_list **a, t_list **b, int *nums)
{
	free_stack(a);
	free_stack(b);
	if (nums)
		free(nums);
}

static int	handle_error(char **list, int split)
{
	if (split)
		return (error_exit(list, 1));
	return (error_exit(NULL, 0));
}

static char	**get_list(int argc, char **argv, int *split)
{
	char	**list;

	*split = 0;
	if (argc == 2 && argv[1][0] != '\0')
	{
		*split = 1;
		list = ft_split(argv[1], ' ');
	}
	else
		list = &argv[1];
	if (!list || !list[0] || !valid_input(list))
	{
		if (*split && list)
			free_matrix(list);
		return (NULL);
	}
	return (list);
}

static int	init_data(t_list **a, int **nums, char **list, int split)
{
	int	size;

	size = count_elements(list);
	*nums = convert_to_int_array(list, size);
	if (!(*nums) || has_duplicates(*nums, size))
	{
		if (*nums)
			free(*nums);
		return (handle_error(list, split));
	}
	if (add_to_stack(*nums, a, size) != 0)
	{
		free(*nums);
		return (handle_error(list, split));
	}
	return (0);
}

int	main(int argc, char **argv)
{
	char	**list;
	int		*nums;
	int		split;
	t_list	*a;
	t_list	*b;

	a = NULL;
	b = NULL;
	if (argc < 2)
		return (0);
	list = get_list(argc, argv, &split);
	if (!list)
		return (handle_error(NULL, 0));
	if (init_data(&a, &nums, list, split))
		return (1);
	if (!is_sorted(a))
	{
		index_stack(a);
		sort_stack(&a, &b);
	}
	free_all(&a, &b, nums);
	if (split)
		free_matrix(list);
	return (0);
}
