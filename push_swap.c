/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/20 12:30:25 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/22 14:26:44 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./header/push_swap.h"

static void	start_stack(t_list **stack, int argc, char **argv)
{
	t_list	*newlist;
	char	**args;
	int		i;

	i = 0;
	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
	{
		i = 1;
		args = argv;
	}
	while (args[i])
	{
		if (ft_atoi(args[i]) > INT_MAX || ft_atoi(args[i]) < INT_MIN)
		{
			error_msg2("Error\n");
			break ;
		}
		newlist = ft_lstnew(ft_atoi(args[i]));
		ft_lstadd_back(stack, newlist);
		i++;
	}
	if (argc == 2)
		free_array(args);
}

static int	ft_double_check_dupes(t_list **stack)
{
	t_list	*compare_a;
	t_list	*compare_b;
	int		size;
	int		i;

	compare_a = (*stack);
	compare_b = compare_a->next;
	i = 1;
	size = ft_lstsize(*stack);
	while (i < size)
	{
		if (compare_a->content == compare_b->content)
			return (-1);
		compare_b = compare_b->next;
		i++;
	}
	return (0);
}

static void	sort_stack(t_list **stack_a, t_list **stack_b)
{
	if (ft_lstsize(*stack_a) == 0)
		return ;
	if (ft_lstsize(*stack_a) == 2)
		sa(stack_a);
	else if (ft_lstsize(*stack_a) == 3)
		sort_small(stack_a);
	else if (ft_lstsize(*stack_a) == 4 || ft_lstsize(*stack_a) == 5)
		sort_medium(stack_a, stack_b);
	else
		sort_radix(stack_a, stack_b);
}

int	main(int argc, char **argv)
{
	t_list	**stack_a;
	t_list	**stack_b;

	if (argc < 2)
		return (-1);
	ft_check_args(argc, argv);
	stack_a = (t_list **)malloc(sizeof(t_list));
	*stack_a = NULL;
	start_stack(stack_a, argc, argv);
	ft_index_stack(stack_a);
	if (ft_double_check_dupes(stack_a) == -1)
	{
		free_stack(stack_a);
		error_msg("Error\n");
	}
	stack_b = (t_list **)malloc(sizeof(t_list));
	*stack_b = NULL;
	if (ft_check_if_sorted(stack_a) == 0)
		sort_stack(stack_a, stack_b);
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}

	/* int		i;
	int		gofas;
	t_list	*head;

	i = 0; */
/* head = (*stack_a);
	while (i < ft_lstsize(*stack_a))
	{
		gofas = head -> content;
		printf("%d\n", gofas);
		head = head -> next;
		i++;
	} */
/*write(1, "gofas", 5);*/