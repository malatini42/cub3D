LIBFT_DIR = libft
OS := $(shell uname -s)
CC ?= cc
CFLAGS ?= -Wall -Wextra -Werror
CPPFLAGS ?=
LDFLAGS ?=
LDLIBS ?=
RM ?= rm -f

MANDA_DIR = srcs
MANDA_INC = $(MANDA_DIR)/includes
MANDA_NAMES = cub_parser/cub_data.c \
	cub_parser/cub_parser.c \
	cub_parser/cub_parser_extra.c \
	cub_parser/cub_to_map.c \
	cub_parser/utils.c \
	game/init_free.c \
	game/player_movements.c \
	graphics/draw.c \
	graphics/events.c \
	graphics/image_handlers.c \
	graphics/init_free.c \
	graphics/mlx_callbacks.c \
	graphics/utils.c \
	ray_casting/calculate.c \
	ray_casting/math.c \
	ray_casting/ray_casting.c \
	main.c \
	misc.c
MANDA_SRCS = $(addprefix $(MANDA_DIR)/, $(MANDA_NAMES))

BONUS_DIR = bonus
BONUS_INC = $(BONUS_DIR)/includes
BONUS_COMMONS = cub_parser/cub_data.c \
	cub_parser/cub_parser.c \
	cub_parser/cub_parser_extra.c \
	cub_parser/cub_to_map.c \
	cub_parser/utils.c \
	game/init_free.c \
	game/player_movements.c \
	graphics/draw.c \
	graphics/events_key.c \
	graphics/events_win.c \
	graphics/image_handlers.c \
	graphics/init_free.c \
	graphics/mlx_callbacks.c \
	graphics/utils.c \
	minimap/minimap.c \
	minimap/minimap_utils.c \
	ray_casting/calculate.c \
	ray_casting/math.c \
	ray_casting/ray_casting.c \
	main.c \
	misc.c

ifeq ($(OS),Darwin)
MLX_DIR ?= ../mlx_mac
MLX_SYSTEM_LIBS = -framework OpenGL -framework AppKit
BONUS_PLATFORM_SRCS = graphics/events_mouse_mac.c
else ifeq ($(OS),Linux)
MLX_DIR ?= ../mlx_linux
MLX_SYSTEM_LIBS = -lXext -lX11 -lm -lbsd
BONUS_PLATFORM_SRCS = graphics/events_mouse_linux.c
else
$(error Unsupported operating system: $(OS))
endif

BONUS_SRCS = $(addprefix $(BONUS_DIR)/, $(BONUS_COMMONS) $(BONUS_PLATFORM_SRCS))
MANDA_OBJS = $(MANDA_SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)
NAME = cub3D
BONUS_NAME = cub3D_bonus
CPPFLAGS += -I$(LIBFT_DIR) -I$(MLX_DIR)
LIB_FLAGS = -L$(LIBFT_DIR) -L$(MLX_DIR) -lft -lmlx $(MLX_SYSTEM_LIBS) $(LDLIBS)

all: $(NAME)

$(NAME): $(MANDA_OBJS)
	$(MAKE) -C $(MLX_DIR)
	$(MAKE) -C $(LIBFT_DIR)
	$(CC) $(LDFLAGS) -o $@ $(MANDA_OBJS) $(LIB_FLAGS)

bonus: $(BONUS_OBJS)
	$(MAKE) -C $(MLX_DIR)
	$(MAKE) -C $(LIBFT_DIR)
	$(CC) $(LDFLAGS) -o $(BONUS_NAME) $(BONUS_OBJS) $(LIB_FLAGS)

%.o: %.c
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(MLX_DIR) clean
	$(RM) $(MANDA_OBJS) $(BONUS_OBJS)

fclean: clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(RM) $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re
