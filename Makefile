# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/13 12:36:10 by skotera           #+#    #+#              #
#    Updated: 2025/12/22 12:17:28 by skotera          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -f

SRCS = ft_push.c ft_rank_values.c ft_reverse_rotate.c ft_reverse_rotate_n.c \
	ft_rotate.c ft_rotate_n.c ft_swap.c \
	list.c list2.c main.c make_list_a.c max.c \
	rotate_sorted.c sort_count_revs.c sort_lis.c sort_only_swap.c \
	sort_put_non_lis.c sort_set_lis.c sort_set_lis2.c \
	sort_short.c sort_swap_lis.c sort_take_non_lis.c sort_take_non_lis2.c sort.c
OBJS = $(SRCS:.c=.o)
HDRS = push_swap.h

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $^ -o $@

%.o : %.c $(HDRS)
	$(CC) $(CFLAGS) -c $< -o $@

clean :
	$(RM) $(OBJS)

fclean : clean
	$(RM) $(NAME)

re : fclean all

.PHONY : all clean fclean re