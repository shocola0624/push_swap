/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rank_values.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 09:50:39 by skotera           #+#    #+#             */
/*   Updated: 2025/12/09 10:43:14 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	ft_rank_values(t_list **lst)
{
	int		rank_min; // doesn't need
	t_list	*min;
	t_list	*cur;

	rank_min = 0; // doesn't need
	min = *lst;
	while (true) // → rec func might be better
	{
		cur = *lst;
		while (cur != *lst) // doesn't work
		{
			if (cur != min && cur->num == min->num)
				return (1);
			else if ((min->rank != 0 && cur->rank == 0)
				|| (cur->rank != 0 && cur->num < min->num))
				min = cur;
			cur = cur->next;
		}
		if (min->rank != 0)
			break ;
		min->rank = ++rank_min;
	}
	return (0);
}
