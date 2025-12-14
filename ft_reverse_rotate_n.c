/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate_n.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 18:20:35 by skotera           #+#    #+#             */
/*   Updated: 2025/12/14 18:25:34 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra_n(t_list **lst, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_rra(lst);
		i++;
	}
}

void	ft_rrb_n(t_list **lst, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_rrb(lst);
		i++;
	}
}

void	ft_rrr_n(t_list **a, t_list **b, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_rrr(a, b);
		i++;
	}
}
