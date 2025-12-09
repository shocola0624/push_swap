/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:04:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/09 16:41:52 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h> // bool
# include <limits.h> //  INT_MAX
# include <unistd.h> //  read write
# include <stdlib.h> //  malloc free exit

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

typedef struct s_list
{
	int				num;
	int				rank;
	struct s_list	*prev;
	struct s_list	*next;
}	t_list;

// main
t_list	**ft_args2list(int argc, char **argv);
bool	ft_append_arg(t_list **a, char *arg);
void	ft_skip_space(char **arg, int *neg);

// list
void	ft_lstadd_back(t_list **lst, int n);
void	ft_lstadd_front(t_list **lst, t_list *new);
t_list	*ft_lstextract(t_list **lst);
void	ft_lstclear(t_list **lst);

// rank
bool	ft_rank_values(t_list **lst, t_list *min, int rank_min);

// swap
void	ft_sa(t_list **a);
void	ft_sb(t_list **b);
void	ft_ss(t_list **a, t_list **b);
void	ft_swap(t_list **lst);

// push
void	ft_pa(t_list **a, t_list **b);
void	ft_pb(t_list **a, t_list **b);

// rotate
void	ft_ra(t_list **a);
void	ft_rb(t_list **b);
void	ft_rr(t_list **a, t_list **b);

#endif