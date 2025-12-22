/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_set_lis2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 17:07:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/22 12:17:11 by skotera          ###   ########.fr       */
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
