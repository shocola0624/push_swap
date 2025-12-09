/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 13:45:02 by skotera           #+#    #+#             */
/*   Updated: 2025/12/09 09:43:09 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_list **a, t_list **b)
{
	write(1, "pa\n", 3);
	if (b == NULL || *b == NULL)
		return ;
	ft_lstadd_front(a, ft_lstextract(b));
}

void	ft_pb(t_list **a, t_list **b)
{
	write(1, "pb\n", 3);
	if (a == NULL || *a == NULL)
		return ;
	ft_lstadd_front(b, ft_lstextract(a));
}
