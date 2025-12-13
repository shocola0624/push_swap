/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:04:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/13 17:24:50 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdbool.h> // bool
# include <limits.h> //  INT_MAX
# include <unistd.h> //  write
# include <stdlib.h> //  malloc free exit

typedef struct s_list
{
	int				num;
	int				rank;
	bool			lis;
	struct s_list	*prev;
	struct s_list	*next;
}	t_list;

// max
int		ft_max(int a, int b);

// make list a
t_list	*ft_args2list(int argc, char **argv);
bool	ft_append_arg(t_list **a, char *arg);
void	ft_skip_space(char **arg, int *neg);

// list
void	ft_lstadd_back(t_list **lst, int n);
void	ft_lstadd_front(t_list **lst, t_list *new);
t_list	*ft_lstextract(t_list **lst);
void	ft_lstclear(t_list **lst);
int		ft_lstsize(t_list **lst);
t_list	*ft_lst_proceed(t_list *lst, int n);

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

// reverse rotate
void	ft_rra(t_list **a);
void	ft_rrb(t_list **b);
void	ft_rrr(t_list **a, t_list **b);

// sort
void	ft_push_swap(t_list **a, t_list **b);
void	ft_sort_short(t_list **a, int size);
void	ft_sort_long(t_list **a, t_list **b, int size);

// sort short
void	ft_sort_two(t_list **a);
void	ft_sort_three(t_list **a);

// sort count revs
int		ft_count_revs(t_list *lst);
bool	ft_is_rev(t_list *lst);

// sort lis
void	ft_lis_sort(t_list **a, t_list **b, int size);

// sort set lis
int		ft_set_lis(t_list *lst, int size);
int		ft_lis_len(t_list *lst, int size);
int		ft_ascending_len(t_list *lst);
bool	ft_is_swapped(t_list *lst2);
void	ft_lst_lis(t_list **lst, int lis_min, int rank_max);
void	ft_lst_lis_over(t_list **lst, int lis_max, int rank_max);
void	ft_lst_lis_below(t_list **lst, int lis_min);

// rotate sorted
void	ft_rotate_sorted(t_list **lst);
void	ft_ra_n(t_list **lst, int n);
void	ft_rra_n(t_list **lst, int n);

#endif