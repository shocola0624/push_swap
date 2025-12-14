/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_only_swap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 18:57:16 by skotera           #+#    #+#             */
/*   Updated: 2025/12/14 20:16:36 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_only_swap(t_list **a, int revs)
{
	int	r_dir;

	while (revs > 1)
	{
		r_dir = ft_r_dir_swap(*a);
		if (r_dir > 0)
			ft_ra_n(a, r_dir);
		else if (r_dir < 0)
			ft_rra_n(a, -r_dir);
		ft_sa(a);
		--revs;
	}
	ft_rotate_sorted(a);
}

int	ft_r_dir_swap(t_list *lst)
{
	int		count;
	t_list	*cur;
	t_list	*cur_rev;

	count = 0;
	cur = lst;
	cur_rev = lst;
	while (cur)
	{
		if (ft_is_swapped_lis(cur))
			return (count);
		if (ft_is_swapped_lis(cur_rev))
			return (-count);
		cur = cur->next;
		cur_rev = cur_rev->prev;
		++count;
	}
	return (0);
}
