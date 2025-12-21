/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_set_lis.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 15:02:41 by skotera           #+#    #+#             */
/*   Updated: 2025/12/21 16:24:06 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_lis_len(t_list *lst, int size)
{
	int		lis_len;
	t_list	*cur;

	lis_len = 0;
	while (!ft_is_rev(lst->prev))
		lst = lst->prev;
	ft_set_lis(lst, size);
	cur = lst;
	while (true)
	{
		if (cur->lis)
			lis_len++;
		cur = cur->next;
		if (cur == lst)
			break ;
	}
	return (lis_len);
}

void	ft_set_lis(t_list *lst, int size)
{
	int		len;
	int		max_repeat;
	int		max_len;
	int		max_rank;
	t_list	*cur;

	max_len = 0;
	max_repeat = size;
	cur = lst;
	while (cur && max_repeat > 0)
	{
		len = ft_ascending_len(cur, (size - 1));
		if (max_len < len)
		{
			max_len = len;
			max_rank = cur->rank;
		}
		cur = ft_lst_proceed(cur, ft_max(len, 1));
		if (max_len > size / 2)
			break ;
		while (ft_is_rev(cur) && cur != lst)
			cur = cur->next;
		--max_repeat;
	}
	ft_mark_lis(&lst, max_rank, (size - 1));
}

int	ft_ascending_len(t_list *lst, int rank_max)
{
	int		len;
	t_list	*cur;

	len = 1;
	cur = lst;
	while (cur)
	{
		if (ft_is_rev(cur) && !ft_is_swapped(cur))
			break ;
		cur = cur->next;
		len++;
	}
	// len += ft_count_lis_over(cur, cur->rank, rank_max);
	// len += ft_count_lis_below(lst->prev, lst->rank);
	return (len);
}

bool	ft_is_swapped(t_list *lst2)
{
	t_list	*lst1;
	t_list	*lst3;
	t_list	*lst4;

	lst1 = lst2->prev;
	lst3 = lst2->next;
	lst4 = lst3->next;
	if (lst1->swapped)
		return (0);
	if (!ft_is_rev(lst2))
		return (0);
	if (lst1->rank < lst3->rank && lst2->rank < lst4->rank)
		return (1);
	return (0);
}

void	ft_mark_lis(t_list **lst, int lis_min, int rank_max)
{
	int		lis_max;
	t_list	*cur;

	cur = *lst;
	while (cur->rank != lis_min)
		cur = cur->next;
	while (!ft_is_rev(cur) || ft_is_swapped(cur))
	{
		cur->lis = 1;
		if (ft_is_swapped(cur))
		{
			cur->swapped = 1;
			cur = cur->next;
			cur->swapped = 1;
		}
		cur = cur->next;
	}
	cur->lis = 1;
	lis_max = cur->rank;
	ft_mark_lis_over(&cur, lis_max, rank_max);
	// ft_mark_lis_below(&((*lst)->prev), lis_min);
}
