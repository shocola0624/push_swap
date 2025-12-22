/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 15:04:09 by skotera           #+#    #+#             */
/*   Updated: 2025/12/22 11:11:20 by skotera          ###   ########.fr       */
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
	bool			swapped;
	bool			rank_max;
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
void	ft_mark_rank_max(t_list **lst, int rank_max);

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
void	ft_ra_n(t_list **a, int n);
void	ft_rb_n(t_list **b, int n);
void	ft_rr_n(t_list **a, t_list **b, int n);

// reverse rotate
void	ft_rra(t_list **a);
void	ft_rrb(t_list **b);
void	ft_rrr(t_list **a, t_list **b);
void	ft_rra_n(t_list **a, int n);
void	ft_rrb_n(t_list **b, int n);
void	ft_rrr_n(t_list **a, t_list **b, int n);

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
void	ft_lis_sort(t_list **a, t_list **b, int size, int revs);
bool	ft_is_ascending(t_list *lst, int rank);

// sort only swap
void	ft_only_swap(t_list **a, int revs);
int		ft_r_dir_swap(t_list *lst);

// sort swap lis
bool	ft_is_swapped_lis(t_list *lst);

// sort set lis
int		ft_lis_len(t_list *lst, int size);
void	ft_set_lis(t_list *lst, int size);
int		ft_ascending_len(t_list *lst, int rank_max);
bool	ft_is_swapped(t_list *lst2);
void	ft_mark_lis(t_list **lst, int lis_min, int rank_max);
void	ft_mark_lis_over(t_list **lst, int lis_max, int rank_max);
void	ft_mark_lis_below(t_list **lst, int lis_min);
int		ft_count_lis_over(t_list *lst, int lis_max, int rank_max);
int		ft_count_lis_below(t_list *lst, int lis_min);

// sort put non lis
void	ft_put_non_lis(t_list **a, t_list **b, int non_lis, int size);
void	ft_search_non_lis(t_list **a, t_list **b);
int		ft_r_direction_lis(t_list *lst, int *rank);
void	ft_rotate_pos(t_list **a, t_list **b, int r_dir, int rank);
void	ft_rotate_neg(t_list **a, t_list **b, int r_dir, int rank);

// sort take non lis
void	ft_take_non_lis(t_list **a, t_list **b, int lis_len);
void	ft_rotate_non_lis(t_list **a, t_list **b, int lis_len);
void	ft_rotate_non_lis_pos(t_list **a, t_list **b, int r_dir_b);
void	ft_rotate_non_lis_neg(t_list **a, t_list **b, int r_dir_b);
int		ft_r_times_pos(t_list *a, t_list *b, int lis_len, int *r_dir);
int		ft_r_times_neg(t_list *a, t_list *b, int lis_len, int *r_dir);
int		ft_r_times(t_list *a, t_list *lst, int count);
int		ft_r_direction_to_put(t_list *lst, int rank);

// rotate sorted
void	ft_rotate_sorted(t_list **lst);
void	ft_ra_n(t_list **lst, int n);
void	ft_rra_n(t_list **lst, int n);

#endif