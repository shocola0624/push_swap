/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:55:29 by skotera           #+#    #+#             */
/*   Updated: 2025/12/21 15:36:13 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstadd_back(t_list **lst, int n)
{
	t_list	*new;
	t_list	*tail;

	new = (t_list *)malloc(sizeof(t_list));
	if (!new)
		return (ft_lstclear(lst));
	new->num = n;
	new->rank = -1;
	new->lis = 0;
	new->swapped = 0;
	new->rank_max = 0;
	if (*lst == NULL)
	{
		new->prev = new;
		new->next = new;
		*lst = new;
		return ;
	}
	tail = (*lst)->prev;
	new->prev = tail;
	new->next = *lst;
	tail->next = new;
	(*lst)->prev = new;
}

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	t_list	*tail;

	if (*lst == NULL)
	{
		new->next = new;
		new->prev = new;
		*lst = new;
		return ;
	}
	tail = (*lst)->prev;
	new->prev = tail;
	new->next = *lst;
	tail->next = new;
	(*lst)->prev = new;
	*lst = new;
}

t_list	*ft_lstextract(t_list **lst)
{
	t_list	*target;
	t_list	*tail;
	t_list	*head;

	if (*lst == (*lst)->next)
	{
		target = *lst;
		*lst = NULL;
		return (target);
	}
	target = *lst;
	head = (*lst)->next;
	tail = (*lst)->prev;
	*lst = head;
	tail->next = head;
	head->prev = tail;
	return (target);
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
	*lst = NULL;
}

int	ft_lstsize(t_list **lst)
{
	int		size;
	t_list	*cur;

	size = 0;
	cur = *lst;
	while (cur)
	{
		size++;
		cur = cur->next;
		if (cur == *lst)
			return (size);
	}
	return (size);
}
