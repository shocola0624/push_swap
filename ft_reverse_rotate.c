/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:14:35 by skotera           #+#    #+#             */
/*   Updated: 2025/12/07 15:08:55 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_list **a)
{
	write(1, "rra\n", 4);
	if (a == NULL || *a == NULL)
		return ;
	*a = (*a)->prev;
}

void	ft_rrb(t_list **b)
{
	write(1, "rrb\n", 4);
	if (b == NULL || *b == NULL)
		return ;
	*b = (*b)->prev;
}

void	ft_rrr(t_list **a, t_list **b)
{
	write(1, "rrr\n", 4);
	if (!(a == NULL || *a == NULL))
		*a = (*a)->prev;
	if (!(b == NULL || *b == NULL))
		*b = (*b)->prev;
}
