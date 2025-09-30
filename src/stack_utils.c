/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * Creates a new stack node with the given value
 * @param value: The integer value to store in the node
 * @return: Pointer to the new node, or NULL if allocation fails
 */
t_stack	*stack_new(int value)
{
	t_stack	*new_node;

	/* Allocate memory for new node */
	new_node = malloc(sizeof(t_stack));
	if (!new_node)
		return (NULL);
	/* Initialize node values */
	new_node->value = value;
	new_node->index = 0;
	new_node->next = NULL;
	return (new_node);
}

/**
 * Adds a new node to the back of the stack (becomes last element)
 * @param stack: Pointer to the stack pointer
 * @param new: The new node to add
 */
void	stack_add_back(t_stack **stack, t_stack *new)
{
	t_stack	*last;

	/* If stack is empty, new node becomes the first */
	if (!*stack)
	{
		*stack = new;
		return ;
	}
	/* Find the last node and link new node to it */
	last = stack_last(*stack);
	last->next = new;
}

/**
 * Adds a new node to the front of the stack (becomes first element)
 * @param stack: Pointer to the stack pointer
 * @param new: The new node to add
 */
void	stack_add_front(t_stack **stack, t_stack *new)
{
	/* New node points to current first node */
	new->next = *stack;
	/* Update stack pointer to point to new node */
	*stack = new;
}

/**
 * Counts the number of elements in the stack
 * @param stack: Pointer to the first node of the stack
 * @return: Number of elements in the stack
 */
int	stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	/* Traverse the stack and count nodes */
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

/**
 * Finds and returns the last node of the stack
 * @param stack: Pointer to the first node of the stack
 * @return: Pointer to the last node, or NULL if stack is empty
 */
t_stack	*stack_last(t_stack *stack)
{
	/* Return NULL if stack is empty */
	if (!stack)
		return (NULL);
	/* Traverse to the last node */
	while (stack->next)
		stack = stack->next;
	return (stack);
}

/**
 * Frees all nodes in the stack and sets stack pointer to NULL
 * @param stack: Pointer to the stack pointer
 */
void	free_stack(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;

	/* If stack is NULL or empty, nothing to free */
	if (!stack || !*stack)
		return ;
	current = *stack;
	/* Free each node in the stack */
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	/* Set stack pointer to NULL */
	*stack = NULL;
}

/**
 * Checks if the stack is sorted in ascending order
 * @param stack: Pointer to the first node of the stack
 * @return: 1 if sorted, 0 if not sorted
 */
int	is_sorted(t_stack *stack)
{
	/* Empty or single element stack is considered sorted */
	if (!stack || !stack->next)
		return (1);
	/* Check each adjacent pair for ascending order */
	while (stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}
