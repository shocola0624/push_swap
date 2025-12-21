/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/13 15:10:51 by skotera           #+#    #+#             */
/*   Updated: 2025/12/21 11:03:11 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_lst_proceed(t_list *lst, int n)
{
	while (n > 0)
	{
		lst = lst->next;
		--n;
	}
	while (n < 0)
	{
		lst = lst->prev;
		++n;
	}
	return (lst);
}
