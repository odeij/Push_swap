/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sorts.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * Finds the position of the minimum value in the stack
 * @param stack: Pointer to the stack
 * @return: Position of minimum value (0-indexed)
 */
static int	find_min_position(t_stack *stack)
{
	int	min_value;
	int	position;
	int	min_position;

	min_value = get_min_value(stack);
	position = 0;
	min_position = 0;
	/* Find position of minimum value */
	while (stack)
	{
		if (stack->value == min_value)
		{
			min_position = position;
			break ;
		}
		position++;
		stack = stack->next;
	}
	return (min_position);
}

/**
 * Sorts exactly 3 elements using optimal algorithm
 * @param stack_a: Pointer to stack a
 */
void	sort_three(t_stack **stack_a)
{
	int	first;
	int	second;
	int	third;

	/* Extract values for easier comparison */
	first = (*stack_a)->value;
	second = (*stack_a)->next->value;
	third = (*stack_a)->next->next->value;
	/* Apply optimal sorting for all 6 permutations */
	if (first > second && second < third && first < third)
		sa(stack_a);  /* 2 1 3 -> 1 2 3 */
	else if (first > second && second > third)
	{
		sa(stack_a);  /* 3 2 1 -> 2 3 1 */
		rra(stack_a); /* 2 3 1 -> 1 2 3 */
	}
	else if (first > second && second < third && first > third)
		ra(stack_a);  /* 3 1 2 -> 1 2 3 */
	else if (first < second && second > third && first < third)
	{
		sa(stack_a);  /* 1 3 2 -> 3 1 2 */
		ra(stack_a);  /* 3 1 2 -> 1 2 3 */
	}
	else if (first < second && second > third && first > third)
		rra(stack_a); /* 2 3 1 -> 1 2 3 */
	/* If first < second < third, already sorted, do nothing */
}

/**
 * Sorts exactly 4 elements by moving min to stack b, sorting 3, then push back
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	sort_four(t_stack **stack_a, t_stack **stack_b)
{
	int	min_pos;
	int	size;

	size = stack_size(*stack_a);
	min_pos = find_min_position(*stack_a);
	/* Move minimum element to top of stack a */
	if (min_pos <= size / 2)
	{
		/* Rotate forward if min is in first half */
		while (min_pos-- > 0)
			ra(stack_a);
	}
	else
	{
		/* Reverse rotate if min is in second half */
		while (min_pos++ < size)
			rra(stack_a);
	}
	/* Push minimum to stack b */
	pb(stack_a, stack_b);
	/* Sort remaining 3 elements */
	sort_three(stack_a);
	/* Push minimum back to stack a */
	pa(stack_a, stack_b);
}

/**
 * Sorts exactly 5 elements by moving two smallest to stack b, sorting 3, then optimally pushing back
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	sort_five(t_stack **stack_a, t_stack **stack_b)
{
	int	min_pos;
	int	size;

	size = stack_size(*stack_a);
	/* Move smallest element to stack b */
	min_pos = find_min_position(*stack_a);
	if (min_pos <= size / 2)
	{
		while (min_pos-- > 0)
			ra(stack_a);
	}
	else
	{
		while (min_pos++ < size)
			rra(stack_a);
	}
	pb(stack_a, stack_b);
	/* Move second smallest element to stack b */
	size = stack_size(*stack_a);
	min_pos = find_min_position(*stack_a);
	if (min_pos <= size / 2)
	{
		while (min_pos-- > 0)
			ra(stack_a);
	}
	else
	{
		while (min_pos++ < size)
			rra(stack_a);
	}
	pb(stack_a, stack_b);
	/* Sort remaining 3 elements */
	sort_three(stack_a);
	/* Push back the two smallest in correct order */
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
}
