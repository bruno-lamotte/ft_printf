# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: blamotte <blamotte@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/04 05:48:12 by blamotte          #+#    #+#              #
#    Updated: 2025/12/05 22:43:04 by blamotte         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME        = libftprintf.a
CC          = cc
CFLAGS      = -Wall -Wextra -Werror
AR          = ar rcs
RM          = rm -f

SRC_FILES = ft_buffer_utils.c ft_print_nbr_base.c ft_print_nbr.c \
ft_print_text.c ft_printf.c ft_parsing.c

SRC_BONUS = ft_buffer_utils_bonus.c ft_print_nbr_base_bonus.c ft_print_nbr_bonus.c \
ft_print_text_bonus.c ft_printf_bonus.c ft_parsing_bonus.c

OBJ_FILES		= $(SRC_FILES:.c=.o)
OBJ_FILES_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ_FILES)
	$(AR) $(NAME) $(OBJ_FILES)

bonus: $(OBJ_FILES) $(OBJ_FILES_BONUS)
	$(AR) $(NAME) $(OBJ_FILES) $(OBJ_FILES_BONUS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ_FILES) $(OBJ_FILES_BONUS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus
