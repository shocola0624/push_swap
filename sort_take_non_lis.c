/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_take_non_lis.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 13:11:51 by skotera           #+#    #+#             */
/*   Updated: 2025/12/21 12:21:57 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_take_non_lis(t_list **a, t_list **b, int lis_len)
{
	while (*b)
	{
		ft_rotate_non_lis(a, b, lis_len);
		(*b)->lis = 1;
		ft_pa(a, b);
		++lis_len;
	}
}

void	ft_rotate_non_lis(t_list **a, t_list **b, int lis_len)
{
	int	r_dir_p;
	int	r_dir_n;
	int	r_times_p;
	int	r_times_n;

	r_times_p = ft_r_times_pos(*a, *b, lis_len, &r_dir_p);
	r_times_n = ft_r_times_neg(*a, *b, lis_len, &r_dir_n);
	if (r_times_p <= r_times_n)
		return (ft_rotate_non_lis_pos(a, b, r_dir_p));
	return (ft_rotate_non_lis_neg(a, b, r_dir_n));
}

void	ft_rotate_non_lis_pos(t_list **a, t_list **b, int r_dir_b)
{
	int		r_dir_a;
	t_list	*target;

	target = ft_lst_proceed(*b, r_dir_b);
	r_dir_a = ft_r_direction_to_put(*a, target->rank);
	while (*b != target)
	{
		if (r_dir_a > 0)
		{
			ft_rr(a, b);
			--r_dir_a;
		}
		else
			ft_rb(b);
	}
	if (r_dir_a > 0)
		ft_ra_n(a, r_dir_a);
	else if (r_dir_a < 0)
		ft_rra_n(a, -r_dir_a);
}

void	ft_rotate_non_lis_neg(t_list **a, t_list **b, int r_dir_b)
{
	int		r_dir_a;
	t_list	*target;

	target = ft_lst_proceed(*b, r_dir_b);
	r_dir_a = ft_r_direction_to_put(*a, target->rank);
	while (*b != target)
	{
		if (r_dir_a < 0)
		{
			ft_rrr(a, b);
			++r_dir_a;
		}
		else
			ft_rrb(b);
	}
	if (r_dir_a > 0)
		ft_ra_n(a, r_dir_a);
	else if (r_dir_a < 0)
		ft_rra_n(a, -r_dir_a);
}
