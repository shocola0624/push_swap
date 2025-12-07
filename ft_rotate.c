/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 14:02:21 by skotera           #+#    #+#             */
/*   Updated: 2025/12/07 14:10:11 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_list **a)
{
	write(1, "ra\n", 3);
	if (a == NULL || *a == NULL)
		return ;
	*a = (*a)->next;
}

void	ft_rb(t_list **b)
{
	write(1, "rb\n", 3);
	if (b == NULL || *b == NULL)
		return ;
	*b = (*b)->next;
}

void	ft_rr(t_list **a, t_list **b)
{
	write(1, "rr\n", 3);
	if (!(a == NULL || *a == NULL))
		*a = (*a)->next;
	if (!(b == NULL || *b == NULL))
		*b = (*b)->next;
}
