/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse_rotate.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * rra (reverse rotate a): Shifts all elements of stack a down by one position
 * The last element becomes the first
 * @param stack_a: Pointer to stack a
 */
void	rra(t_stack **stack_a)
{
	t_stack	*second_last;
	t_stack	*last;

	/* Check if we have at least 2 elements to reverse rotate */
	if (!*stack_a || !(*stack_a)->next)
		return ;
	/* Find second last node */
	second_last = *stack_a;
	while (second_last->next->next)
		second_last = second_last->next;
	/* Store reference to last node */
	last = second_last->next;
	/* Disconnect last node from the list */
	second_last->next = NULL;
	/* Add last node to the front */
	last->next = *stack_a;
	*stack_a = last;
	/* Print operation */
	write(1, "rra\n", 4);
}

/**
 * rrb (reverse rotate b): Shifts all elements of stack b down by one position
 * The last element becomes the first
 * @param stack_b: Pointer to stack b
 */
void	rrb(t_stack **stack_b)
{
	t_stack	*second_last;
	t_stack	*last;

	/* Check if we have at least 2 elements to reverse rotate */
	if (!*stack_b || !(*stack_b)->next)
		return ;
	/* Find second last node */
	second_last = *stack_b;
	while (second_last->next->next)
		second_last = second_last->next;
	/* Store reference to last node */
	last = second_last->next;
	/* Disconnect last node from the list */
	second_last->next = NULL;
	/* Add last node to the front */
	last->next = *stack_b;
	*stack_b = last;
	/* Print operation */
	write(1, "rrb\n", 4);
}

/**
 * rrr: rra and rrb at the same time
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	rrr(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*second_last_a;
	t_stack	*last_a;
	t_stack	*second_last_b;
	t_stack	*last_b;

	/* Reverse rotate stack a if possible */
	if (*stack_a && (*stack_a)->next)
	{
		second_last_a = *stack_a;
		while (second_last_a->next->next)
			second_last_a = second_last_a->next;
		last_a = second_last_a->next;
		second_last_a->next = NULL;
		last_a->next = *stack_a;
		*stack_a = last_a;
	}
	/* Reverse rotate stack b if possible */
	if (*stack_b && (*stack_b)->next)
	{
		second_last_b = *stack_b;
		while (second_last_b->next->next)
			second_last_b = second_last_b->next;
		last_b = second_last_b->next;
		second_last_b->next = NULL;
		last_b->next = *stack_b;
		*stack_b = last_b;
	}
	/* Print operation */
	write(1, "rrr\n", 4);
}
