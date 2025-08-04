/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/05 14:30:23 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/15 13:44:41 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

static int	swap(t_list **stack)
{
	t_list	*first;
	t_list	*second;

	if ((ft_lstsize(*stack)) < 2)
		return (-1);
	first = (*stack);
	second = first->next;
	if (!first && !second)
		error_msg("Error\n");
	first->next = second->next;
	second->next = first;
	(*stack) = second;
	return (0);
}

int	sa(t_list **stack_a)
{
	if (swap(stack_a) == -1)
		return (-1);
	write(1, "sa\n", 3);
	return (0);
}

int	sb(t_list **stack_b)
{
	if (swap(stack_b) == -1)
		return (-1);
	write(1, "sb\n", 3);
	return (0);
}

int	ss(t_list **stack_a, t_list **stack_b)
{
	if ((ft_lstsize(*stack_a) < 2) || (ft_lstsize(*stack_b) < 2))
		return (-1);
	swap (stack_a);
	swap (stack_b);
	write(1, "ss\n", 3);
	return (0);
}
