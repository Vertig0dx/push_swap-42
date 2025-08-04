/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_if_sorted.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/22 14:00:55 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/11 14:55:41 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

int	ft_check_if_sorted(t_list **stack)
{
	t_list	*head;

	if (!*stack)
		return (0);
	head = (*stack);
	while (head->next != NULL)
	{
		if (head->content > head->next->content)
			return (0);
		head = head->next;
	}
	return (1);
}
