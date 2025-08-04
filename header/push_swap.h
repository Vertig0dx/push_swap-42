/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/05 14:56:49 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/18 13:13:12 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>

//LISTS
typedef struct s_list
{
	int				content;
	int				index;
	struct s_list	*next;
}					t_list;

//HELPERS
long	ft_atoi(const char *str);
int		ft_isdigit(int c);
void	ft_lstadd_back(t_list **lst, t_list *new);
t_list	*ft_lstlast(t_list *lst);
t_list	*ft_lstnew(int content);
int		ft_lstsize(t_list *lst);
char	**ft_split(char const *s, char c);
size_t	ft_strlen(const char *str);
char	*ft_substr(char const *s, unsigned int start, size_t len);

//OPERATIONS
int		pa(t_list **stack_a, t_list **stack_b);
int		pb(t_list **stack_a, t_list **stack_b);
int		sa(t_list **stack_a);
int		sb(t_list **stack_b);
int		ss(t_list **stack_a, t_list **stack_b);
int		ra(t_list **stack_a);
int		rb(t_list **stack_b);
int		rr(t_list **stack_a, t_list **stack_b);
int		rra(t_list **stack_a);
int		rrb(t_list **stack_b);
int		rrr(t_list **stack_a, t_list **stack_b);

//SORT
void	sort_small(t_list **s);
void	sort_medium(t_list **stack_a, t_list **stack_b);
void	sort_radix(t_list **stack_a, t_list **stack_b);

//UTILITIES
int		ft_check_if_sorted(t_list **stack);
int		ft_index_min(t_list **stack);
void	ft_index_stack(t_list **stack);
int		ft_get_next_min(t_list **stack);
int		ft_get_last_min(t_list **stack);
int		ft_get_min(t_list **stack);

//CHECKS
void	ft_check_args(int argc, char **argv);

//ERROR
void	error_msg(char *msg);
void	error_msg2(char *msg);

//FREES
void	free_array(char **str);
void	free_stack(t_list **stack);

#endif