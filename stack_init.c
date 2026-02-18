/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mquiaios <mquiaios@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 17:43:27 by mquiaios          #+#    #+#             */
/*   Updated: 2026/02/11 12:58:39 by mquiaios         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	ft_atol(const char *str)
{
	long	num;
	int		sign;
	int		i;

	if (!str)
		return (0);
	num = 0;
	sign = 1;
	i = 0;
	while (str[i] && (str[i] == ' ' || str[i] == '\t'
			|| str[i] == '\n' || str[i] == '\r'
			|| str[i] == '\v' || str[i] == '\f'))
		i++;
	if (str[i] == '+')
		i++;
	else if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
		num = (num * 10) + (str[i++] - '0');
	return (num * sign);
}

static void	validate_and_append(t_stack_node **a, char *str,
								char **argv, bool flag)
{
	long	nbr;

	if (error_syntax(str))
		error_free(a, argv, flag);
	nbr = ft_atol(str);
	if (nbr > INT_MAX || nbr < INT_MIN)
		error_free(a, argv, flag);
	if (error_repetition(*a, (int)nbr))
		error_free(a, argv, flag);
	append_node(a, (int)nbr);
}

void	stack_init(t_stack_node **a, char **argv, bool flag_argc_2)
{
	int	i;

	if (argv == NULL)
		return ;
	i = 0;
	while (argv[i])
	{
		validate_and_append(a, argv[i], argv, flag_argc_2);
		++i;
	}
	if (flag_argc_2)
		free_matrix(argv);
}
