/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorted.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:52:04 by skotera           #+#    #+#             */
/*   Updated: 2025/12/10 16:48:24 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate_sorted(t_list **lst)
{
	int		ra;
	int		rra;
	t_list	*cur;

	ra = 0;
	rra = 0;
	cur = *lst;
	while (cur->rank != 0)
	{
		cur = cur->next;
		ra++;
	}
	cur = *lst;
	while (cur->rank != 0)
	{
		cur = cur->prev;
		rra++;
	}
	if (ra <= rra)
		return (ft_ra_n(lst, ra));
	return (ft_rra_n(lst, rra));
}

void	ft_ra_n(t_list **lst, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_ra(lst);
		i++;
	}
}

void	ft_rra_n(t_list **lst, int n)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_rra(lst);
		i++;
	}
}
