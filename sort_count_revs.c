/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_count_revs.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:39:21 by skotera           #+#    #+#             */
/*   Updated: 2025/12/13 14:47:43 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_count_revs(t_list *lst)
{
	int		count;
	t_list	*cur;

	count = 0;
	cur = lst;
	while (cur)
	{
		if (ft_is_rev(cur))
			count++;
		cur = cur->next;
		if (cur == lst)
			break ;
	}
	return (count);
}

bool	ft_is_rev(t_list *lst)
{
	t_list	*next;

	next = lst->next;
	if (lst->rank > next->rank)
		return (1);
	return (0);
}
