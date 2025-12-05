/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:04:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/05 17:36:53 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h> // INT_MAX
# include <unistd.h> // read write
# include <stdlib.h> // malloc free exit

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

typedef struct s_list
{
	int				num;
	struct s_list	*prev;
	struct s_list	*next;
}	t_list;

// main
t_list	**ft_args2list(int argc, char **argv);
int		ft_append_arg(t_list **a, char *arg);

// list
void	ft_lstadd_back(t_list **lst, int n);
void	ft_lstclear(t_list **lst);

// error
int		ft_dup_error(t_list *lst);

#endif