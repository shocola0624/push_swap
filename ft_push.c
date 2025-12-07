/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 13:45:02 by skotera           #+#    #+#             */
/*   Updated: 2025/12/07 18:22:02 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_list **a, t_list **b)
{
	int	n;

	write(1, "pa\n", 3);
	if (b == NULL || *b == NULL)
		return ;
	n = ft_lstextract(b);
	ft_lstadd_front(a, n);
	if (*a == NULL)
	{
		write (1, "malloc failed\n", 14);
		ft_lstclear(b);
		exit(1);
	}
}

void	ft_pb(t_list **a, t_list **b)
{
	int	n;

	write(1, "pb\n", 3);
	if (a == NULL || *a == NULL)
		return ;
	n = ft_lstextract(a);
	ft_lstadd_front(b, n);
	if (*b == NULL)
	{
		write (1, "malloc failed\n", 14);
		ft_lstclear(a);
		exit(1);
	}
}
