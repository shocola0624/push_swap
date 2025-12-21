/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_set_lis2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:07:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/21 12:52:02 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_mark_lis_over(t_list **lst, int lis_max, int rank_max)
{
	t_list	*cur;
	t_list	*next;

	cur = *lst;
	while (lis_max != rank_max)
	{
		cur = cur->next;
		if (cur->rank > lis_max)
		{
			cur->lis = 1;
			if (cur->rank_max)
				return ;
			next = cur->next;
			if (lis_max < next->rank && next->rank < cur->rank)
				next->lis = 1;
			lis_max = cur->rank;
		}
	}
}

void	ft_mark_lis_below(t_list **lst, int lis_min)
{
	t_list	*cur;
	t_list	*prev;

	cur = *lst;
	while (!cur->lis && !cur->rank_max)
	{
		if (cur->rank < lis_min)
		{
			cur->lis = 1;
			prev = cur->prev;
			if (cur->rank < prev->rank && prev->rank < lis_min)
			{
				prev->lis = 1;
				lis_min = cur->rank;
				cur = prev->prev;
				continue ;
			}
			lis_min = cur->rank;
		}
		cur = cur->prev;
	}
}

int	ft_count_lis_over(t_list *lst, int lis_max, int rank_max)
{
	int		count;
	t_list	*cur;
	t_list	*next;

	count = 0;
	cur = lst;
	while (lis_max != rank_max && !cur->rank_max)
	{
		cur = cur->next;
		if (cur->rank > lis_max)
		{
			++count;
			if (cur->rank_max)
				break ;
			next = cur->next;
			if (lis_max < next->rank && next->rank < cur->rank && next != lst)
				++count;
			lis_max = cur->rank;
		}
	}
	return (count);
}

int	ft_count_lis_below(t_list *lst, int lis_min)
{
	int		count;
	t_list	*cur;
	t_list	*prev;

	count = 0;
	cur = lst;
	while (!cur->rank_max)
	{
		if (cur->rank < lis_min)
		{
			++count;
			prev = cur->prev;
			if (cur->rank < prev->rank && prev->rank < lis_min)
			{
				++count;
				lis_min = cur->rank;
				cur = prev->prev;
				continue ;
			}
			lis_min = cur->rank;
		}
		cur = cur->prev;
	}
	return (count);
}
