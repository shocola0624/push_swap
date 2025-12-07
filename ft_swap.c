/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/07 13:28:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/07 15:09:16 by skotera          ###   ########.fr       */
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
	t_list	*head;

	if (lst == NULL || *lst == NULL || (*lst)->next == *lst)
		return ;
	head = (*lst)->next;
	(*lst->next) = head->next;
	head->prev = (*lst)->prev;
	(*lst)->prev = head;
	head->next = *lst;
	*lst = head;
}
