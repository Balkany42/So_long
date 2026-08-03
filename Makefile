NAME = so_long
NAME_BONUS = so_long_bonus

CC = cc
CFLAGS = -Wall -Wextra -Werror -g3 -Iminilibx-linux

MLX_FLAGS = -Lminilibx-linux -lmlx -lXext -lX11

SRCS = 001_main.c 002_load_map.c 003_check_map.c 003_check_map2.c 003_check_map3.c 004_flood_fill.c 004_flood_fill2.c 005_init_game.c 006_load_images.c 012_render.c 008_handle_key.c 008_handle_key2.c 007_exit_game.c 010_utils_printf1.c 011_utils_printf2.c 009_get_next_line.c 013_utils.c

SRCS_BONUS = 101_main_bonus.c 102_load_map_bonus.c 103_check_map_bonus.c 103_check_map_bonus2.c 103_check_map_bonus3.c 104_flood_fill_bonus.c 104_flood_fill_bonus2.c 105_init_game_bonus.c 106_load_images_bonus.c 107_exit_game_bonus.c 108_handle_key_bonus.c 108_handle_key_bonus2.c 109_render_bonus.c 110_utils_bonus.c 111_animation_bonus.c 112_monsters.c 009_get_next_line.c 010_utils_printf1.c 011_utils_printf2.c 013_utils.c

OBJS = $(SRCS:.c=.o)

OBJS_BONUS = $(SRCS_BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(MLX_FLAGS) -o $(NAME)

bonus: $(NAME_BONUS)

$(NAME_BONUS): $(OBJS_BONUS)
	$(CC) $(CFLAGS) $(OBJS_BONUS) $(MLX_FLAGS) -o $(NAME_BONUS)

clean:
	rm -f $(OBJS) $(OBJS_BONUS)

fclean: clean
	rm -f $(NAME) $(NAME_BONUS)

re: fclean all

.PHONY: all clean fclean re
