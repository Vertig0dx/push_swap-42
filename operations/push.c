/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/06 14:01:00 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/11 15:54:35 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

static int	push(t_list **stack_to, t_list **stack_from)
{
	t_list	*head_to;
	t_list	*head_from;
	t_list	*temp;

	if (ft_lstsize(*stack_from) == 0)
		return (-1);
	head_to = (*stack_to);
	head_from = (*stack_from);
	temp = head_from;
	head_from = head_from -> next;
	(*stack_from) = head_from;
	if (!head_to)
	{
		head_to = temp;
		head_to -> next = NULL;
		(*stack_to) = head_to;
	}
	else
	{
		temp -> next = head_to;
		(*stack_to) = temp;
	}
	return (0);
}

int	pa(t_list **stack_a, t_list **stack_b)
{
	if (push(stack_a, stack_b) == -1)
		return (-1);
	write(1, "pa\n", 3);
	return (0);
}

int	pb(t_list **stack_a, t_list **stack_b)
{
	if (push(stack_b, stack_a) == -1)
		return (-1);
	write(1, "pb\n", 3);
	return (0);
}
