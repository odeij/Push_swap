/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parsing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: omaleddine <omaleddine@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 00:00:00 by omaleddine        #+#    #+#             */
/*   Updated: 2025/09/23 00:00:00 by omaleddine       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * Validates if a string represents a valid integer
 * @param str: String to validate
 * @return: 1 if valid, 0 if invalid
 */
int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	/* Skip leading whitespace */
	while (str[i] == ' ' || str[i] == '\t')
		i++;
	/* Check for optional sign */
	if (str[i] == '+' || str[i] == '-')
		i++;
	/* Must have at least one digit after sign */
	if (!str[i])
		return (0);
	/* Check that all remaining characters are digits */
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

/**
 * Converts string to long integer with overflow protection
 * @param str: String to convert
 * @return: Long integer value
 */
long	ft_atol(char *str)
{
	long	result;
	int		sign;
	int		i;

	result = 0;
	sign = 1;
	i = 0;
	/* Skip leading whitespace */
	while (str[i] == ' ' || str[i] == '\t')
		i++;
	/* Handle sign */
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (str[i] == '+')
		i++;
	/* Convert digits to number */
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}

/**
 * Checks if there are duplicate values in the stack
 * @param stack: Pointer to the stack to check
 * @return: 1 if duplicates found, 0 if no duplicates
 */
int	has_duplicates(t_stack *stack)
{
	t_stack	*current;
	t_stack	*checker;

	current = stack;
	/* Compare each node with all subsequent nodes */
	while (current)
	{
		checker = current->next;
		while (checker)
		{
			if (current->value == checker->value)
				return (1);
			checker = checker->next;
		}
		current = current->next;
	}
	return (0);
}

/**
 * Processes a single argument string and adds valid numbers to stack
 * @param arg: Argument string to process
 * @param stack_a: Pointer to stack a
 * @return: 0 on success, -1 on error
 */
static int	process_argument(char *arg, t_stack **stack_a)
{
	char	**numbers;
	int		i;
	long	value;
	t_stack	*new_node;

	/* Split argument by spaces */
	numbers = ft_split(arg, ' ');
	if (!numbers)
		return (-1);
	i = 0;
	/* Process each number in the split array */
	while (numbers[i])
	{
		/* Validate number format */
		if (!is_valid_number(numbers[i]))
		{
			free_split(numbers);
			return (-1);
		}
		/* Convert and check range */
		value = ft_atol(numbers[i]);
		if (value > INT_MAX || value < INT_MIN)
		{
			free_split(numbers);
			return (-1);
		}
		/* Create new node and add to stack */
		new_node = stack_new((int)value);
		if (!new_node)
		{
			free_split(numbers);
			return (-1);
		}
		stack_add_back(stack_a, new_node);
		i++;
	}
	free_split(numbers);
	return (0);
}

/**
 * Parses command line arguments and creates stack a
 * @param argc: Number of arguments
 * @param argv: Array of argument strings
 * @return: Pointer to stack a, or NULL on error
 */
t_stack	*parse_arguments(int argc, char **argv)
{
	t_stack	*stack_a;
	int		i;

	/* Check minimum arguments */
	if (argc < 2)
		return (NULL);
	stack_a = NULL;
	i = 1;
	/* Process each argument */
	while (i < argc)
	{
		/* Skip empty arguments */
		if (!argv[i] || argv[i][0] == '\0')
		{
			i++;
			continue ;
		}
		/* Process the argument */
		if (process_argument(argv[i], &stack_a) == -1)
		{
			free_stack(&stack_a);
			return (NULL);
		}
		i++;
	}
	/* Check for duplicates */
	if (has_duplicates(stack_a))
	{
		free_stack(&stack_a);
		return (NULL);
	}
	return (stack_a);
}
