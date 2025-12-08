/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 14:44:20 by skotera           #+#    #+#             */
/*   Updated: 2025/12/08 11:43:07 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	ft_dup_error(t_list *lst)
{
	t_list	*tail;
	t_list	*cur;

	tail = lst->prev;
	tail->next = NULL;
	while (lst)
	{
		cur = lst->next;
		while (cur)
		{
			if (cur->num == lst->num)
				return (1);
			cur = cur->next;
		}
		lst = lst->next;
	}
	return (0);
}
