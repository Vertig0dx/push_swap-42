/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_last_min.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/22 13:52:40 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/09 14:55:55 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../header/push_swap.h"

int	ft_get_last_min(t_list **stack)
{
	t_list	*head;
	int		min;
	long	lastmin;
	int		size;
	int		i;

	head = (*stack);
	min = ft_get_min(stack);
	size = ft_lstsize(*stack);
	i = 0;
	lastmin = 2147483647;
	while (i < size)
	{
		if (head->content > min && head->content < lastmin)
			lastmin = head->content;
		head = head->next;
		i++;
	}
	return (lastmin);
}

/* 
t_list	*ft_lstnew(int content)
{
	t_list	*newnode;

	newnode = malloc(sizeof(t_list));
	if (!newnode)
		return (NULL);
	newnode->content = content;
	newnode->next = NULL;
	return (newnode);
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (lst == NULL || new == NULL)
		return ;
	new->next = *lst;
	*lst = new;
}

int main(void)
{
	t_list *list1;
	t_list *list2;
	t_list *list3;
	t_list *list4;

	list1 = ft_lstnew(1);
	list2 = ft_lstnew(10);
	list3 = ft_lstnew(100);
	list4 = ft_lstnew(1000);
	ft_lstadd_front(&list1, list2);
	ft_lstadd_front(&list1, list3);
	ft_lstadd_front(&list1, list4);
	list4->next = NULL;
	printf("%i\n", ft_get_last_min(&list1));
	return (0);
} */