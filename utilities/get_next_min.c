/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_min.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/03 14:36:00 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/09 14:12:17 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

int	ft_get_next_min(t_list **stack)
{
	t_list	*head;
	int		min;

	head = (*stack);
	min = 2147483647;
	while (head)
	{
		if ((head->content <= min) && (head->index == 0))
			min = head->content;
		head = head->next;
	}
	return (min);
}
