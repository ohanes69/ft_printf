# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: samarkar <samarkar@student.42lyon.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/28 13:47:29 by samarkar          #+#    #+#              #
#    Updated: 2025/11/29 19:06:14 by samarkar         ###   ########lyon.fr    #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc

CFLAGS = -Wall -Wextra -Werror -MP -MMD

AR = ar rcs

SRCS =	ft_printf.c \
		ft_char_params.c \
		ft_int_params.c \
		ft_pointer_params.c \
		ft_string_params.c \
		ft_unsigned_params.c \
		ft_lowerhexa_params.c \
		ft_upperhexa_params.c \
		ft_strlen.c \
		ft_putchar.c

OBJS = $(SRCS:.c=.o)

DEPS = $(OBJS:.o=.d)

all: $(NAME)

$(NAME):$(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o:%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@echo "cleaning..."
	@rm -rf $(OBJS) $(DEPS)

fclean:	clean
	@echo "cleaning exec..."
	@rm -rf $(NAME)

re: fclean all

-include $(DEPS)

.PHONY: all clean fclean re
