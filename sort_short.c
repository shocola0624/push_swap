/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_short.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 18:12:04 by skotera           #+#    #+#             */
/*   Updated: 2025/12/10 13:14:35 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort_two(t_list **a)
{
	t_list	*fst;
	t_list	*next;

	fst = *a;
	next = (*a)->next;
	if (fst->rank > next->rank)
		write (1, "sa\n", 3);
}

void	ft_sort_three(t_list **a)
{
	t_list	*lst1;
	t_list	*lst2;

	lst1 = *a;
	lst2 = lst1->next;
	if (lst1->rank == 0 && lst2->rank == 1)
		return ;
	if (lst1->rank == 0 && lst2->rank == 2)
		return (ft_rra(a), ft_sa(a));
	if (lst1->rank == 1 && lst2->rank == 0)
		return (ft_sa(a));
	if (lst1->rank == 1 && lst2->rank == 2)
		return (ft_rra(a));
	if (lst1->rank == 2 && lst2->rank == 0)
		return (ft_ra(a));
	// if (lst1->rank == 2 && lst2->rank == 1)
		return (ft_sa(a), ft_rra(a));
}
