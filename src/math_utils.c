/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * Prints "Error\n" to standard error and exits
 */
void	print_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

/**
 * Finds the minimum value in the stack
 * @param stack: Pointer to the stack
 * @return: Minimum value in the stack
 */
int	get_min_value(t_stack *stack)
{
	int	min;

	/* Return 0 if stack is empty */
	if (!stack)
		return (0);
	min = stack->value;
	/* Traverse stack to find minimum */
	while (stack)
	{
		if (stack->value < min)
			min = stack->value;
		stack = stack->next;
	}
	return (min);
}

/**
 * Counts the number of bits needed to represent the maximum index
 * @param stack: Pointer to the stack
 * @return: Number of bits needed
 */
int	get_max_bits(t_stack *stack)
{
	int	max_index;
	int	bits;

	/* Find maximum index in the stack */
	max_index = 0;
	while (stack)
	{
		if (stack->index > max_index)
			max_index = stack->index;
		stack = stack->next;
	}
	/* Count bits needed to represent max_index */
	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

/**
 * Assigns normalized indices to stack values for radix sort
 * @param stack: Pointer to the stack to normalize
 */
void	normalize_stack(t_stack *stack)
{
	t_stack	*current;
	t_stack	*compare;
	int		index;

	current = stack;
	/* Assign index to each node based on relative order */
	while (current)
	{
		index = 0;
		compare = stack;
		/* Count how many values are smaller */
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

/**
 * Frees a split array and all its strings
 * @param split: Array to free
 */
void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	/* Free each string */
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	/* Free the array itself */
	free(split);
}
