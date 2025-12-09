/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 14:34:47 by skotera           #+#    #+#             */
/*   Updated: 2025/12/09 19:05:42 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	bool	dup_err;
	t_list	*a;
	t_list	*b;

	if (argc <= 1)
		return (0);
	a = ft_args2list(argc, argv);
	if (a)
		dup_err = ft_rank_values(&a, a, -1);
	if (a == NULL || dup_err)
	{
		ft_lstclear(&a);
		write (1, "Error\n", 6);
		return (1);
	}
	b = NULL;
	ft_push_swap(&a, &b);
	ft_lstclear(&a);
	ft_lstclear(&b);
}
