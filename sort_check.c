/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 15:39:21 by skotera           #+#    #+#             */
/*   Updated: 2025/12/10 15:44:20 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.c"

int	ft_count_revs(t_list *lst)
{
	int		count;
	t_list	*cur;
	t_list	*next;

	count = 0;
	cur = lst;
	while (cur)
	{
		next = cur->next;
		if (cur->rank > next->rank)
			count++;
		cur = next;
		if (cur == lst)
			break ;
	}
	return (count);
}
