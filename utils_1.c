/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_1.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: martafer <martafer@student.42.fr>          #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-04-19 15:54:37 by martafer          #+#    #+#             */
/*   Updated: 2026-04-19 15:54:37 by martafer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_elements(char **list)
{
	int	i;

	i = 0;
	if (!list)
		return (0);
	while (list[i])
		i++;
	return (i);
}

int	*convert_to_int_array(char **list, int size)
{
	int	*array;
	int	i;

	array = malloc(sizeof(int) * size);
	if (!array)
		return (0);
	i = 0;
	while (i < size)
	{
		array[i] = (int)ft_atol(list[i]);
		i++;
	}
	return (array);
}

void	free_matrix(char **matrix)
{
	int	i;

	i = 0;
	if (!matrix)
		return ;
	while (matrix[i])
	{
		free(matrix[i]);
		i++;
	}
	free(matrix);
}

int	error_exit(char **list, int is_split)
{
	write(2, "Error\n", 6);
	if (is_split)
		free_matrix(list);
	return (1);
}
