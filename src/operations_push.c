/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * pa (push a): Takes the first element from top of b and puts it on a
 * Does nothing if b is empty
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	pa(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*node_to_push;

	/* Check if stack b is empty */
	if (!*stack_b)
		return ;
	/* Store reference to the first node of stack b */
	node_to_push = *stack_b;
	/* Update stack b pointer to second node */
	*stack_b = (*stack_b)->next;
	/* Add the node to the front of stack a */
	node_to_push->next = *stack_a;
	*stack_a = node_to_push;
	/* Print operation */
	write(1, "pa\n", 3);
}

/**
 * pb (push b): Takes the first element from top of a and puts it on b
 * Does nothing if a is empty
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	pb(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*node_to_push;

	/* Check if stack a is empty */
	if (!*stack_a)
		return ;
	/* Store reference to the first node of stack a */
	node_to_push = *stack_a;
	/* Update stack a pointer to second node */
	*stack_a = (*stack_a)->next;
	/* Add the node to the front of stack b */
	node_to_push->next = *stack_b;
	*stack_b = node_to_push;
	/* Print operation */
	write(1, "pb\n", 3);
}
