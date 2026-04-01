# The name of my static library
NAME = libft.a

# The src files from part 1
SRCS_1 = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c \
		 ft_isprint.c ft_strlen.c ft_memset.c ft_bzero.c \
		 ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c \
		 ft_toupper.c ft_tolower.c ft_strchr.c ft_strrchr.c \
		 ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c \
		 ft_atoi.c ft_calloc.c ft_strdup.c

# The src files from part 2
SRCS_2 = ft_substr.c ft_strjoin.c ft_strtrim.c ft_split.c \
		 ft_itoa.c ft_strmapi.c ft_striteri.c ft_putchar_fd.c \
		 ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c

# The src files for ft_printf
SRCS_3 = ft_printf/src/ft_parse_flags.c ft_printf/src/ft_print_char.c \
		 ft_printf/src/ft_print_hex.c ft_printf/src/ft_print_int.c \
		 ft_printf/src/ft_print_ptr.c ft_printf/src/ft_print_str.c \
		 ft_printf/src/ft_print_unsigned.c ft_printf/src/ft_printf.c \
		 ft_printf/src/ft_utils_1.c ft_printf/src/ft_utils_2.c

# The src files for ft_gnl main part
SRCS_4 = ft_gnl/src/get_next_line_utils.c ft_gnl/src/get_next_line.c 

# The src files from bonus part
SRCS_BONUS = ft_lstnew_bonus.c ft_lstadd_front_bonus.c ft_lstsize_bonus.c \
			 ft_lstlast_bonus.c ft_lstadd_back_bonus.c ft_lstdelone_bonus.c \
			 ft_lstclear_bonus.c ft_lstiter_bonus.c ft_lstmap_bonus.c \
			 ft_get_next_line_bonus.c ft_get_next_line_utils_bonus.c

# The src files from both part1 and part2 used to create the
# mandatory part of libft.a
SRCS = $(SRCS_1) $(SRCS_2) $(SRCS_3) $(SRCS_4)

# The objects needed to create the mandatory part of libft.a
OBJS = $(patsubst %.c,%.o,$(SRCS))

# The bonus objects needed to create the bonus part of libft.a
OBJS_BONUS = $(patsubst %.c,%.o,$(SRCS_BONUS))

# The compiler to be used
CC = cc

# The compiler flags to be used
CFLAGS = -Wall -Wextra -Werror

# Add the current directory to the list of directories the
# compiler will search for #include files
INCLUDE = -Iinclude -Iinclude/ft_printf -Iinclude/ft_gnl

# Remove variable
RM = rm -f

# make all rule, the same as make, it will create the
# mandatory part of libft.a
all: $(NAME)

# Dependencies for the creation of the mandatory part
# of libft.a
$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Dependencies for the creation of the bonus part
# of libft.a
bonus: .bonus

.bonus: $(OBJS) $(OBJS_BONUS)
	@touch .bonus
	ar rcs $(NAME) $(OBJS) $(OBJS_BONUS)

# Object files creation
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDE) -c $< -o $@

# Rule to remove object files (.o) from the current directory
clean:
	$(RM) $(OBJS) $(OBJS_BONUS) .bonus

# Rule to remove object files (.o) and the library (libft.a)
# from the current directory
fclean: clean
	$(RM) $(NAME)

# Rule that removes all .o files
# and the libft.a file and create the mandatory libft.a
re: fclean all

# Rule that tells make to not interpret all, bonus, clean
# fclean and re as files
.PHONY: all bonus clean fclean re
