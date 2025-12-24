/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_list_a.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 18:05:31 by skotera           #+#    #+#             */
/*   Updated: 2025/12/24 12:47:28 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_args2list(int argc, char **argv)
{
	int		i;
	bool	err;
	t_list	*a;

	i = 1;
	a = NULL;
	while (i < argc)
	{
		err = ft_append_arg(&a, argv[i]);
		if (err)
			return (ft_lstclear(&a), NULL);
		i++;
	}
	if (a == NULL)
		return (NULL);
	return (a);
}

bool	ft_append_arg(t_list **a, char *arg)
{
	int			neg;
	long long	n;

	neg = 0;
	while (*arg)
	{
		n = 0;
		ft_skip_space(&arg, &neg);
		if (*arg < '\0' || ('\0' < *arg && *arg < '0') || '9' < *arg)
			return (1);
		if (*arg == '\0')
			return (0);
		while ('0' <= *arg && *arg <= '9')
		{
			n = n * 10 + *(arg++) - '0';
			if ((!neg && n > INT_MAX) || (neg && - n < INT_MIN))
				return (1);
		}
		if (neg)
			n *= -1;
		ft_lstadd_back(a, n);
		if (!*a)
			return (1);
	}
	return (0);
}

void	ft_skip_space(char **arg, int *neg)
{
	*neg = 0;
	while (**arg == ' ' || (9 <= **arg && **arg <= 13))
		(*arg)++;
	if (**arg == '+' || **arg == '-')
		if (*((*arg)++) == '-')
			*neg = 1;
}
