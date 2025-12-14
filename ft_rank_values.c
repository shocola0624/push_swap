/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rank_values.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 09:50:39 by skotera           #+#    #+#             */
/*   Updated: 2025/12/14 19:30:29 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	ft_rank_values(t_list **lst, t_list *min, int rank_min)
{
	t_list	*cur;

	cur = *lst;
	if (cur == cur->next)
	{
		cur->rank = 0;
		return (0);
	}
	while (*lst != (*lst)->next)
	{
		if (cur != min && cur->num == min->num)
			return (1);
		else if ((min->rank != -1 && cur->rank == -1)
			|| (cur->rank == -1 && cur->num < min->num))
			min = cur;
		cur = cur->next;
		if (cur == *lst)
			break ;
	}
	if (min->rank != -1)
		return (0);
	min->rank = ++rank_min;
	return (ft_rank_values(lst, min, rank_min));
}

void	ft_mark_rank_max(t_list **lst, int rank_max)
{
	t_list	*cur;

	cur = *lst;
	while (cur)
	{
		if (cur->rank == rank_max)
		{
			cur->rank_max = 1;
			return ;
		}
		cur = cur->next;
	}
}
