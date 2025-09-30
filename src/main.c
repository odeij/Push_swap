/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * Main function - entry point of the push_swap program
 * Parses arguments, validates input, and executes sorting algorithm
 * @param argc: Number of command line arguments
 * @param argv: Array of command line arguments
 * @return: 0 on success, 1 on error
 */
int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	/* Handle edge case: no arguments */
	if (argc < 2)
		return (0);
	/* Parse and validate input arguments */
	stack_a = parse_arguments(argc, argv);
	if (!stack_a)
		print_error();
	/* Initialize stack b as empty */
	stack_b = NULL;
	/* Check if stack needs sorting */
	if (stack_size(stack_a) == 1)
	{
		/* Single element is already sorted */
		free_stack(&stack_a);
		return (0);
	}
	/* Execute sorting algorithm */
	sort_stack(&stack_a, &stack_b);
	/* Clean up memory */
	free_stack(&stack_a);
	free_stack(&stack_b);
	return (0);
}
