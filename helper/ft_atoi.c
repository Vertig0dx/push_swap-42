/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/03 12:23:39 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/19 13:47:26 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

static int	ft_is_digit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

static long	ft_atoize(const char *str, long result, int i)
{
	int	counter;

	counter = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		if (result > INT_MAX && counter == 1)
		{
			result = 9999999999999;
			break ;
		}
		else if (result > INT_MAX)
		{
			counter++;
			result = 0;
		}
		result = (result * 10) + (str[i] - 48);
		i++;
		if (!ft_is_digit(str[i]) && str[i])
			result = 9999999999999;
	}
	return (result);
}

long	ft_atoi(const char *str)
{
	long	result;
	int		sign;
	int		i;

	sign = 1;
	i = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	result = 9999999999999;
	result = ft_atoize(str, result, i);
	return (sign * result);
}
/*  
int	main(void)
{
	char str[] = "1a";
	printf("%ld\n", ft_atoi(str));
	return (0);
} */
