/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_lis.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:08:31 by skotera           #+#    #+#             */
/*   Updated: 2025/12/13 16:44:00 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_lis(t_list *lst); // test

void	ft_lis_sort(t_list **a, t_list **b, int size)
{
	int	lis_len;

	lis_len = ft_set_lis(*a, size);
	print_lis(*a); // for test
	b = a;
}

#include <stdio.h>

void	print_lis(t_list *lst)
{
	t_list	*cur;

	cur = lst;
	while (cur)
	{
		printf("%d ", cur->lis);
		cur = cur->next;
		if (cur == lst)
			break ;
	}
}
