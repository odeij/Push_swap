/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * ra (rotate a): Shifts all elements of stack a up by one position
 * The first element becomes the last
 * @param stack_a: Pointer to stack a
 */
void	ra(t_stack **stack_a)
{
	t_stack	*first;
	t_stack	*last;

	/* Check if we have at least 2 elements to rotate */
	if (!*stack_a || !(*stack_a)->next)
		return ;
	/* Store reference to first node */
	first = *stack_a;
	/* Find the last node */
	last = stack_last(*stack_a);
	/* Update stack pointer to second node (new first) */
	*stack_a = (*stack_a)->next;
	/* Disconnect first node and add it to the end */
	first->next = NULL;
	last->next = first;
	/* Print operation */
	write(1, "ra\n", 3);
}

/**
 * rb (rotate b): Shifts all elements of stack b up by one position
 * The first element becomes the last
 * @param stack_b: Pointer to stack b
 */
void	rb(t_stack **stack_b)
{
	t_stack	*first;
	t_stack	*last;

	/* Check if we have at least 2 elements to rotate */
	if (!*stack_b || !(*stack_b)->next)
		return ;
	/* Store reference to first node */
	first = *stack_b;
	/* Find the last node */
	last = stack_last(*stack_b);
	/* Update stack pointer to second node (new first) */
	*stack_b = (*stack_b)->next;
	/* Disconnect first node and add it to the end */
	first->next = NULL;
	last->next = first;
	/* Print operation */
	write(1, "rb\n", 3);
}

/**
 * rr: ra and rb at the same time
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	rr(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*first_a;
	t_stack	*last_a;
	t_stack	*first_b;
	t_stack	*last_b;

	/* Rotate stack a if possible */
	if (*stack_a && (*stack_a)->next)
	{
		first_a = *stack_a;
		last_a = stack_last(*stack_a);
		*stack_a = (*stack_a)->next;
		first_a->next = NULL;
		last_a->next = first_a;
	}
	/* Rotate stack b if possible */
	if (*stack_b && (*stack_b)->next)
	{
		first_b = *stack_b;
		last_b = stack_last(*stack_b);
		*stack_b = (*stack_b)->next;
		first_b->next = NULL;
		last_b->next = first_b;
	}
	/* Print operation */
	write(1, "rr\n", 3);
}
