/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_put_non_lis.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 19:52:43 by skotera           #+#    #+#             */
/*   Updated: 2025/12/17 14:05:59 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_put_non_lis(t_list **a, t_list **b, int non_lis)
{
	while (non_lis)
	{
		ft_search_non_lis(a, b);
		ft_pb(a, b);
		--non_lis;
	}
}

void	ft_search_non_lis(t_list **a, t_list **b)
{
	int	r_dir;
	int	rank;

	r_dir = ft_r_direction_lis(*a, &rank);
	if (r_dir > 0)
		ft_rotate_pos(a, b, r_dir, rank);
	else if (r_dir < 0)
		ft_rotate_neg(a, b, r_dir, rank);
}

int	ft_r_direction_lis(t_list *lst, int *rank)
{
	int		count;
	t_list	*cur;
	t_list	*cur_rev;

	count = 0;
	cur = lst;
	cur_rev = lst;
	while (cur)
	{
		if (!cur->lis)
		{
			*rank = cur->rank;
			return (count);
		}
		// if (!cur_rev->lis)
		// {
		// 	*rank = cur_rev->rank;
		// 	return (-count);
		// }
		++count;
		cur = cur->next;
		cur_rev = cur_rev->prev;
	}
	return (0);
}

void	ft_rotate_pos(t_list **a, t_list **b, int r_dir, int rank)
{
	int		i;
	t_list	*cur;

	if (*b == NULL || *b == (*b)->next)
		return (ft_ra_n(a, r_dir));
	i = 0;
	cur = *b;
	while (i <= r_dir)
	{
		if (ft_is_ascending(cur, rank))
			return (ft_rr_n(a, b, i), ft_ra_n(a, r_dir - i));
		cur = cur->next;
		i++;
	}
	if ((*b)->rank > rank)
		return (ft_ra_n(a, r_dir));
	return (ft_rr_n(a, b, r_dir));
}

void	ft_rotate_neg(t_list **a, t_list **b, int r_dir, int rank)
{
	int		i;
	t_list	*cur;

	if (*b == NULL || *b == (*b)->next)
		return (ft_rra_n(a, -r_dir));
	i = 0;
	cur = *b;
	while (i <= -r_dir)
	{
		if (ft_is_ascending(cur, rank))
			return (ft_rrr_n(a, b, i), ft_rra_n(a, -r_dir - i));
		cur = cur->next;
		i++;
	}
	if ((*b)->rank > rank)
		return (ft_rra_n(a, -r_dir));
	return (ft_rrr_n(a, b, -r_dir));
}
