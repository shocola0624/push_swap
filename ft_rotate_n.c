/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_n.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 18:18:32 by skotera           #+#    #+#             */
/*   Updated: 2025/12/14 18:25:30 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra_n(t_list **lst, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_ra(lst);
		i++;
	}
}

void	ft_rb_n(t_list **lst, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_rb(lst);
		i++;
	}
}

void	ft_rr_n(t_list **a, t_list **b, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_rr(a, b);
		i++;
	}
}
