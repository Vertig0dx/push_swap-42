/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/21 16:05:16 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/15 13:47:03 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

static void	sort_four(t_list **stack_a, t_list **stack_b)
{
	int		min;

	min = ft_get_min(stack_a);
	while ((*stack_a)->content != min)
		ra((stack_a));
	pb((stack_a), (stack_b));
	if (ft_check_if_sorted (stack_a) == 0)
		sort_small((stack_a));
	pa((stack_a), (stack_b));
}

static void	sort_five(t_list **stack_a, t_list **stack_b)
{
	int		min;
	int		lastmin;

	min = ft_get_min(stack_a);
	lastmin = ft_get_last_min(stack_a);
	while (!((*stack_a)->content == min || (*stack_a)->content == lastmin))
		ra((stack_a));
	pb((stack_a), (stack_b));
	while (!((*stack_a)->content == min || (*stack_a)->content == lastmin))
		ra((stack_a));
	pb((stack_a), (stack_b));
	if (ft_check_if_sorted (stack_a) == 0)
		sort_small((stack_a));
	if (((*stack_b)->content) < ((*stack_b)->next->content))
		sb(stack_b);
	pa((stack_a), (stack_b));
	pa((stack_a), (stack_b));
}

void	sort_medium(t_list **stack_a, t_list **stack_b)
{
	if (ft_lstsize(*stack_a) == 4)
		sort_four(stack_a, stack_b);
	else if (ft_lstsize(*stack_a) == 5)
		sort_five(stack_a, stack_b);
}
