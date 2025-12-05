/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:55:29 by skotera           #+#    #+#             */
/*   Updated: 2025/12/05 17:33:45 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstadd_back(t_list **lst, int n)
{
	t_list	*new;
	t_list	*tail;

	new = (t_list *)malloc(sizeof(*t_list));
	if (!new)
		return ;
	new.num = n;
	new->next = NULL;
	if (*lst == NULL)
	{
		new->prev = NULL;
		*lst = new;
		return ;
	}
	tail = *lst;
	while (tail->next)
		tail = tail->next;
	new->prev = tail;
	tail->next = new;
}

void	ft_lstclear(t_list **lst)
{
	t_list	*cur;
	t_list	*next;
	t_list	*prev;

	if (lst == NULL || *lst == NULL)
		return ;
	prev = (*lst)->prev;
	if (prev)
		prev->next = NULL;
	cur = *lst;
	while (cur)
	{
		next = cur->next;
		free(cur);
		cur = next;
	}
}
