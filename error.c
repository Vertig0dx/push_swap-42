/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/20 15:06:13 by lmiguel-          #+#    #+#             */
/*   Updated: 2024/01/22 14:47:02 by lmiguel-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./header/push_swap.h"

void	error_msg(char *msg)
{
	write(2, msg, 6);
	exit(EXIT_FAILURE);
}

void	error_msg2(char *msg)
{
	write(2, msg, 6);
}
