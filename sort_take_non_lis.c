/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_take_non_lis.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 13:11:51 by skotera           #+#    #+#             */
/*   Updated: 2025/12/17 16:28:11 by skotera          ###   ########.fr       */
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
	// neg
}

void	ft_rotate_non_lis_pos(t_list **a, t_list **b, int r_dir)
{
	int		i;
	t_list	*target;

	i = 0;
	target = ft_lst_proceed(*b, r_dir);
	while (*b != target)
	{
		if (ft_is_swapped_lis(*a)) // 6 10 8 11 <- konotoki no syori
			ft_sa(a);
		++i;
	}
}
