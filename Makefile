# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lmiguel- <lmiguel-@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/01/08 16:53:57 by lmiguel-          #+#    #+#              #
#    Updated: 2024/01/19 13:44:14 by lmiguel-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# BASIC

CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -rf
VAL = valgrind --leak-check=full --track-origin=yes

# PUSH_SWAP
NAME = 	push_swap
SRCS = 	./helper/ft_atoi.c \
		./helper/ft_isdigit.c \
		./helper/ft_lstadd_back.c \
		./helper/ft_lstlast.c \
		./helper/ft_lstnew.c \
		./helper/ft_lstsize.c \
		./helper/ft_split.c \
		./helper/ft_strlen.c \
		./helper/ft_substr.c \
		./operations/push.c \
		./operations/reverse.c \
		./operations/rotate.c \
		./operations/swap.c \
		./sort/sort_medium.c \
		./sort/sort_radix.c \
		./sort/sort_small.c \
		./utilities/check_if_sorted.c \
		./utilities/get_last_min.c \
		./utilities/get_min.c \
		./utilities/get_next_min.c \
		./utilities/index_min.c \
		./utilities/index_stack.c \
		./checks.c \
		./error.c \
		./frees.c \
		./push_swap.c \

OBJSDIR = objects
OBJS = $(addprefix $(OBJSDIR)/,$(SRCS:.c=.o))

# MAKE RULES

all: $(NAME)

$(NAME): $(OBJS)
	@echo "Creating executable..."
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
	@echo "Done."

$(OBJSDIR)/%.o: %.c
	mkdir -p $(@D)
	$(CC) $(CFLAGS) -c $< -o $@
	
clean:
	@echo "Removing objects..."
	$(RM) $(OBJSDIR)
	@echo "Done."

fclean: clean
	@echo "Removing executable..."
	$(RM) push_swap
	@echo "Done."
	
re: fclean all
	@echo "Recompilation successful."

.SILENT: