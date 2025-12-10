/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 13:28:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/10 13:16:11 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_list **a)
{
	ft_swap(a);
	write(1, "sa\n", 3);
}

void	ft_sb(t_list **b)
{
	ft_swap(b);
	write(1, "sb\n", 3);
}

void	ft_ss(t_list **a, t_list **b)
{
	ft_swap(a);
	ft_swap(b);
	write(1, "ss\n", 3);
}

void	ft_swap(t_list **lst)
{
	t_list	*prev;
	t_list	*head;
	t_list	*third;

	if (lst == NULL || *lst == NULL || (*lst)->next == *lst)
		return ;
	prev = (*lst)->prev;
	head = (*lst)->next;
	third = head->next;
	prev->next = head;
	head->prev = prev;
	head->next = *lst;
	(*lst)->prev = head;
	(*lst)->next = third;
	third->prev = *lst;
	*lst = head;
}
