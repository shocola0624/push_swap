/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_lis.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:08:31 by skotera           #+#    #+#             */
/*   Updated: 2025/12/21 15:39:38 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include <stdio.h>
static void print_a(t_list *lst); // test
static void print_lis(t_list *lst); // test

void	ft_lis_sort(t_list **a, t_list **b, int size, int revs)
{
	int	lis_len;

	lis_len = ft_lis_len(*a, size);
	// print_lis (*a); // test
	if (lis_len == size)
		return (ft_only_swap(a, revs), ft_rotate_sorted(a));
	ft_put_non_lis(a, b, size - lis_len);
	// print_a(*a);
	// print_lis(*a);
	// printf("\n");
	if (lis_len > 2)
		ft_only_swap(a, ft_count_revs(*a));
	// print_a(*a); // test
	ft_take_non_lis(a, b, lis_len);
	ft_rotate_sorted(a);
	print_a(*a); // test
}

bool	ft_is_ascending(t_list *lst, int rank)
{
	t_list	*prev;

	prev = lst->prev;
	if (prev->rank < rank && rank < lst->rank)
		return (1);
	if (prev->rank_max && rank < lst->rank)
		return (1);
	return (0);
}

static void print_a(t_list *lst)
{
	t_list *cur;

	cur = lst;
	while (cur)
	{
		printf("%d ", cur->num);
		cur = cur->next;
		if (cur == lst)
			break ;
	}
}

static void print_lis(t_list *lst)
{
	t_list *cur;

	cur = lst;
	while (cur)
	{
		printf("%d ", cur->lis);
		cur = cur->next;
		if (cur == lst)
			break ;
	}
}

