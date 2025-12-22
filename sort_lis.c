/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_lis.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:08:31 by skotera           #+#    #+#             */
/*   Updated: 2025/12/22 11:11:03 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lis_sort(t_list **a, t_list **b, int size, int revs)
{
	int	lis_len;

	lis_len = ft_lis_len(*a, size);
	if (lis_len == size)
		return (ft_only_swap(a, revs), ft_rotate_sorted(a));
	ft_put_non_lis(a, b, size - lis_len, size);
	if (lis_len > 2)
		ft_only_swap(a, ft_count_revs(*a));
	ft_take_non_lis(a, b, lis_len);
	ft_rotate_sorted(a);
}

bool	ft_is_ascending(t_list *lst, int rank)
{
	t_list	*prev;

	prev = lst->prev;
	if (prev->rank < rank && rank < lst->rank)
		return (1);
	if (prev->rank_max && rank < lst->rank)
		return (1);
	return (0);
}
