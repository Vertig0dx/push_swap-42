/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/20 14:38:04 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/22 15:10:38 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./header/push_swap.h"

static int	ft_check_dupe(int n, char **argv, int i)
{
	i++;
	while (argv[i])
	{
		if (ft_atoi(argv[i]) == n)
			return (1);
		i++;
	}
	return (0);
}

static int	ft_check_number(char *n)
{
	int	i;

	i = 0;
	if (n[0] == '-' || n[0] == '+')
		i++;
	if ((n[0] == '-' || n[0] == '+') && !n[1])
		return (0);
	while (n[i])
	{
		if (!ft_isdigit(n[i]))
			return (0);
		i++;
	}
	return (1);
}

static char	**ft_arg_split(char *av)
{
	char	**args;

	args = ft_split(av, ' ');
	return (args);
}

static int	ft_commit_check(char **args, int i)
{
	long	temp;

	while (args[i])
	{
		temp = ft_atoi(args[i]);
		if (!ft_check_number(args[i]) || (temp < INT_MIN) || 
			(temp > INT_MAX) || ft_check_dupe(temp, args, i) == 1)
			return (-1);
		i++;
	}
	return (0);
}

void	ft_check_args(int argc, char **argv)
{
	int		i;
	char	**args;

	i = 1;
	if (argc == 2)
	{
		args = ft_arg_split(argv[1]);
		i = 0;
	}
	else
		args = argv;
	if (!args)
		exit(1);
	if (ft_commit_check(args, i) == -1)
	{
		if (argc == 2)
			free_array(args);
		error_msg("Error\n");
	}
	else if (argc == 2)
		free_array(args);
}
