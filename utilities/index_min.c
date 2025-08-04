/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_min.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/03 13:47:35 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/09 16:56:57 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

int	ft_index_min(t_list **stack)
{
	t_list	*head;
	long	min;
	int		index;
	int		size;
	int		i;

	index = 1;
	min = ft_get_min(stack);
	head = (*stack);
	size = ft_lstsize(*stack);
	i = -1;
	while (++i < size)
	{
		if (head->content == min)
			head->index = index;
		head = head->next;
	}
	return (min);
}
