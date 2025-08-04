/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/03 14:11:42 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/11 13:45:40 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

void	ft_index_stack(t_list **stack)
{
	t_list	*head;
	int		index;
	int		i;

	i = 0;
	index = 2;
	head = (*stack);
	ft_index_min(stack);
	while (i != ft_lstsize(*stack))
	{
		if (head->content == ft_get_next_min(stack) && head->index == 0)
		{
			head->index = index;
			head = (*stack);
			i = 0;
			index++;
		}
		else
		{
			head = head->next;
			i++;
		}
	}
}
