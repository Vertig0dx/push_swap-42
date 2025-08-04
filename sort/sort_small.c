/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/21 15:01:38 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/16 14:43:44 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

void	sort_small(t_list **s)
{
	if ((*s)->content > (*s)->next->content)
	{
		if ((*s)->next->content > (*s)->next->next->content)
		{
			sa(s);
			rra(s);
		}
		else if ((*s)->content < (*s)->next->next->content)
			sa(s);
		else if ((*s)->content > (*s)->next->next->content)
			ra(s);
	}
	else if ((*s)->content < (*s)->next->content)
	{
		if ((*s)->content > (*s)->next->next->content)
			rra(s);
		else
		{
			sa(s);
			ra(s);
		}
	}
}
