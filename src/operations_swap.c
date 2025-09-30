/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * sa (swap a): Swaps the first 2 elements at the top of stack a
 * Does nothing if there is only one or no elements
 * @param stack_a: Pointer to stack a
 */
void	sa(t_stack **stack_a)
{
	t_stack	*first;
	t_stack	*second;

	/* Check if we have at least 2 elements to swap */
	if (!*stack_a || !(*stack_a)->next)
		return ;
	/* Store references to first two nodes */
	first = *stack_a;
	second = (*stack_a)->next;
	/* Relink: first->next points to second->next */
	first->next = second->next;
	/* Relink: second->next points to first */
	second->next = first;
	/* Update stack pointer to point to second (new first) */
	*stack_a = second;
	/* Print operation */
	write(1, "sa\n", 3);
}

/**
 * sb (swap b): Swaps the first 2 elements at the top of stack b
 * Does nothing if there is only one or no elements
 * @param stack_b: Pointer to stack b
 */
void	sb(t_stack **stack_b)
{
	t_stack	*first;
	t_stack	*second;

	/* Check if we have at least 2 elements to swap */
	if (!*stack_b || !(*stack_b)->next)
		return ;
	/* Store references to first two nodes */
	first = *stack_b;
	second = (*stack_b)->next;
	/* Relink: first->next points to second->next */
	first->next = second->next;
	/* Relink: second->next points to first */
	second->next = first;
	/* Update stack pointer to point to second (new first) */
	*stack_b = second;
	/* Print operation */
	write(1, "sb\n", 3);
}

/**
 * ss: sa and sb at the same time
 * @param stack_a: Pointer to stack a
 * @param stack_b: Pointer to stack b
 */
void	ss(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*first_a;
	t_stack	*second_a;
	t_stack	*first_b;
	t_stack	*second_b;

	/* Perform swap on stack a if possible */
	if (*stack_a && (*stack_a)->next)
	{
		first_a = *stack_a;
		second_a = (*stack_a)->next;
		first_a->next = second_a->next;
		second_a->next = first_a;
		*stack_a = second_a;
	}
	/* Perform swap on stack b if possible */
	if (*stack_b && (*stack_b)->next)
	{
		first_b = *stack_b;
		second_b = (*stack_b)->next;
		first_b->next = second_b->next;
		second_b->next = first_b;
		*stack_b = second_b;
	}
	/* Print operation */
	write(1, "ss\n", 3);
}
