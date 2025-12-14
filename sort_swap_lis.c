/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_swap_lis.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 18:33:36 by skotera           #+#    #+#             */
/*   Updated: 2025/12/14 19:33:36 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	ft_is_swapped_lis(t_list *lst)
{
	t_list	*next;

	next = lst->next;
	if (lst->lis && next->lis && lst->rank > next->rank && !lst->rank_max)
		return (1);
	return (0);
}
