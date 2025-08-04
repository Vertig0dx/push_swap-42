/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_min.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/22 13:00:47 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/09 14:57:33 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

int	ft_get_min(t_list **stack)
{
	t_list	*head;
	long	min;
	int		i;
	int		size;

	min = 2147483647;
	head = (*stack);
	i = 0;
	size = ft_lstsize(*stack);
	while (i < size)
	{
		if (head->content < min)
			min = head->content;
		head = head->next;
		i++;
	}
	return (min);
}
