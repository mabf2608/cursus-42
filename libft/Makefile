#  **************************************************************************  #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mibonill <mibonill@student.42malaga.com>   +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/09/21 16:43:13 by mibonill          #+#    #+#              #
#    Updated: 2026/10/19 19:31:25 by mibonill         ###   ########.fr        #
#                                                                              #
#  **************************************************************************  #

NAME = libft.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

# Archivos de la parte obligatoria
SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c ft_isprint.c ft_strlen.c \
ft_memset.c ft_bzero.c ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c ft_toupper.c \
ft_tolower.c ft_strchr.c ft_strrchr.c ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c \
ft_atoi.c ft_calloc.c ft_substr.c ft_strdup.c ft_strjoin.c ft_strtrim.c ft_split.c \
ft_itoa.c ft_strmapi.c ft_striteri.c ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c \
ft_putnbr_fd.c

OBJS = $(SRCS:.c=.o)

# Variables de fuentes bonus
BONUS_SRCS = ft_lstnew.c ft_lstadd_front.c ft_lstsize.c ft_lstlast.c ft_lstadd_back.c \
ft_lstdelone.c ft_lstclear.c ft_lstiter.c ft_lstmap.c

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

# Regla principal
all: $(NAME)

# Genera la librería estática con los objetos obligatorios
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Regla bonus requerida por el subject y los testers
bonus: $(OBJS) $(BONUS_OBJS)
	ar rcs $(NAME) $(OBJS) $(BONUS_OBJS)

# Regla para compilar cada .c en .o
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Limpieza de archivos objeto (.o)
clean:
	rm -f $(OBJS)

# Limpieza total (objetos y librería)
fclean: clean
	rm -f $(NAME)

# Recompila todo desde cero
re: fclean all

# Evita conflictos con nombres de archivos locales
.PHONY: all clean fclean re bonus
