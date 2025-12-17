/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_lis.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:08:31 by skotera           #+#    #+#             */
/*   Updated: 2025/12/17 12:46:15 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_lis(t_list *lst); // test
// to do
// incorrect lis_len
// while doing ra_n or rra_n, swap if necessary

void	ft_lis_sort(t_list **a, t_list **b, int size, int revs)
{
	int	lis_len;

	lis_len = ft_lis_len(*a, size);
	print_lis(*a); // for test
	if (lis_len == size)
		return (ft_only_swap(a, revs));
	ft_put_non_lis(a, b, size - lis_len);

}

bool	ft_is_ascending(t_list *lst, int rank)
{
	t_list	*prev;

	prev = lst->prev;
	if (prev->rank < rank && rank < lst->rank)
		return (1);
	return (0);
}

#include <stdio.h>

void	print_lis(t_list *lst)
{
	t_list	*cur;

	cur = lst;
	while (cur)
	{
		printf("%d ", cur->rank);
		cur = cur->next;
		if (cur == lst)
			break ;
	}
}
