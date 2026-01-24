NAME = fractol
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC_DIR = src
OBJ_DIR = obj
INC_DIR = includes
MINILIBX_DIR = minilibx-linux
SRCS = $(SRC_DIR)/args.c $(SRC_DIR)/cleanup.c $(SRC_DIR)/fractal.c \
	$(SRC_DIR)/ft_atod.c $(SRC_DIR)/hooks.c $(SRC_DIR)/init_mlx.c \
	$(SRC_DIR)/main.c $(SRC_DIR)/render.c $(SRC_DIR)/utils.c
OBJS = $(SRCS:$(SRC_DIR)/%.c=$(OBJ_DIR)/%.o)
MINILIBX = $(MINILIBX_DIR)/libmlx_Linux.a
MLXFLAGS = -L$(MINILIBX_DIR) -lmlx_Linux -lXext -lX11 -lm -lz
INCLUDES = -I$(INC_DIR) -I$(MINILIBX_DIR)

all : $(NAME)

$(NAME) : $(OBJS) $(MINILIBX)
	$(CC) $(CFLAGS) $(OBJS) $(MLXFLAGS) -o $(NAME)

$(OBJ_DIR)/%.o : $(SRC_DIR)/%.c
	@mkdir -p $(OBJ_DIR)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(MINILIBX) :
	@make -C $(MINILIBX_DIR)

clean :
	@rm -rf $(OBJ_DIR)
	@make -C $(MINILIBX_DIR) clean

fclean : clean
	@rm -f $(NAME)
	@make -C $(MINILIBX_DIR) clean

re : fclean all

.PHONY : all clean fclean re