/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algorithms.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * Implements radix sort algorithm for larger lists
 * Uses binary representation of normalized indices to sort efficiently
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	radix_sort(t_stack **stack_a, t_stack **stack_b)
{
	int		size;
	int		max_bits;
	int		bit;
	int		i;

	size = stack_size(*stack_a);
	max_bits = get_max_bits(*stack_a);
	bit = 0;
	/* Process each bit position from least to most significant */
	while (bit < max_bits)
	{
		i = 0;
		/* Process all elements in current bit position */
		while (i < size)
		{
			/* If current bit is 0, move element to stack b */
			if ((((*stack_a)->index >> bit) & 1) == 0)
				pb(stack_a, stack_b);
			else
				/* If current bit is 1, rotate to next element */
				ra(stack_a);
			i++;
		}
		/* Push all elements back from stack b to stack a */
		while (*stack_b)
			pa(stack_a, stack_b);
		bit++;
	}
}

/**
 * Main sorting function that chooses the appropriate algorithm based on stack size
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	sort_stack(t_stack **stack_a, t_stack **stack_b)
{
	int	size;

	/* Check if already sorted */
	if (is_sorted(*stack_a))
		return ;
	size = stack_size(*stack_a);
	/* Choose sorting algorithm based on size */
	if (size == 2)
	{
		/* Simple swap for 2 elements */
		if ((*stack_a)->value > (*stack_a)->next->value)
			sa(stack_a);
	}
	else if (size == 3)
	{
		/* Optimized algorithm for 3 elements */
		sort_three(stack_a);
	}
	else if (size == 4)
	{
		/* Optimized algorithm for 4 elements */
		sort_four(stack_a, stack_b);
	}
	else if (size == 5)
	{
		/* Optimized algorithm for 5 elements */
		sort_five(stack_a, stack_b);
	}
	else
	{
		/* Radix sort for larger lists */
		normalize_stack(*stack_a);
		radix_sort(stack_a, stack_b);
	}
}
