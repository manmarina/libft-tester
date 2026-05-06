# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: maito <maito@student.42tokyo.jp>           +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/05/04 06:46:06 by maito             #+#    #+#              #
#    Updated: 2026/05/05 12:33:24 by maito            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = test_libft.out

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR = ..
LIBFT = $(LIBFT_DIR)/libft.a
INCLUDES = -I$(LIBFT_DIR)

SRCS = $(wildcard *.c)
OBJS = $(SRCS:.c=.o)

all: $(NAME)
	@echo "==== run at $$(date) ====" > result.txt
	./$(NAME) >> result.txt

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) -L$(LIBFT_DIR) -lft -lbsd -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c test_libft.h $(LIBFT_DIR)/libft.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re