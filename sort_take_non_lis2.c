/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_take_non_lis2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 16:05:40 by skotera           #+#    #+#             */
/*   Updated: 2025/12/21 15:05:06 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_r_times_pos(t_list *a, t_list *b, int lis_len, int *r_dir)
{
	int		count;
	int		r_times_cur;
	int		r_times_min;
	t_list	*cur;

	count = 0;
	r_times_min = INT_MAX;
	cur = b;
	while (count < lis_len / 2 + 1)
	{
		r_times_cur = ft_r_times(a, cur, count);
		if (r_times_min > r_times_cur)
		{
			r_times_min = r_times_cur;
			*r_dir = count;
		}
		++count;
		cur = cur->next;
		if (cur == b || count >= r_times_min)
			break ;
	}
	return (r_times_min);
}

int	ft_r_times_neg(t_list *a, t_list *b, int lis_len, int *r_dir)
{
	int		count;
	int		r_times_cur;
	int		r_times_min;
	t_list	*cur;

	count = 0;
	r_times_min = INT_MAX;
	cur = b;
	while (count < lis_len / 2 + 1)
	{
		r_times_cur = ft_r_times(a, cur, -count);
		if (r_times_min > r_times_cur)
		{
			r_times_min = r_times_cur;
			*r_dir = -count;
		}
		++count;
		cur = cur->prev;
		if (cur == b || count >= r_times_min)
			break ;
	}
	return (r_times_min);
}

int	ft_r_times(t_list *a, t_list *lst, int count)
{
	int	r_times;

	r_times = ft_r_direction_to_put(a, lst->rank);
	if (count < 0 && r_times < 0)
		return (ft_max(-count, -r_times));
	else if (count < 0 && r_times >= 0)
		return (r_times - count);
	else if (count >= 0 && r_times < 0)
		return (count - r_times);
	return (ft_max(count, r_times));
}

int	ft_r_direction_to_put(t_list *lst, int rank)
{
	int		count;
	t_list	*cur;
	t_list	*cur_rev;

	count = 0;
	cur = lst;
	cur_rev = lst;
	while (cur)
	{
		if (ft_is_ascending(cur, rank))
			return (count);
		if (ft_is_ascending(cur_rev, rank))
			return (-count);
		++count;
		cur = cur->next;
		cur_rev = cur_rev->prev;
	}
	return (0);
}

