/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 18:25:51 by skotera           #+#    #+#             */
/*   Updated: 2025/12/14 19:30:58 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push_swap(t_list **a, t_list **b)
{
	int	size;

	size = ft_lstsize(a);
	if (size <= 3)
		return (ft_sort_short(a, size));
	return (ft_sort_long(a, b, size));
}

void	ft_sort_short(t_list **a, int size)
{
	if (size == 1)
		return ;
	if (size == 2)
		return (ft_sort_two(a));
	if (size == 3)
		return (ft_sort_three(a));
}

void	ft_sort_long(t_list **a, t_list **b, int size)
{
	int	revs;

	revs = ft_count_revs(*a);
	if (revs == 1)
		return (ft_rotate_sorted(a));
	if (revs >= 2)
		return (ft_mark_rank_max(a, size - 1), ft_lis_sort(a, b, size, revs));
}
