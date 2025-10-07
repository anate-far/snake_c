#ifndef INCLUDE_H
# define INCLUDE_H

typedef struct s_snake_segment
{
	char					sprite;
	int						x;
	int						y;
	struct s_snake_segment	*next_segment;
}t_snake_segment;

typedef struct s_segment_at_take
{
	char	sprite;
	int		x;
	int		y;
} t_segment_at_take;

t_snake_segment *create_segment(int x, int y, char sprite);
void add_segment(t_snake_segment **head, int x, int y, char sprite);
void free_segment(t_snake_segment **head);
void display_snake_on_map(t_snake_segment **head, char **map);
void	move_snake(t_snake_segment **head, char **map, int move_x, int move_y, int width, int height, t_segment_at_take *segm);
int	check_colide(t_snake_segment **head, t_segment_at_take *segm, int width, int height);

char	**init_map(int width, int height);
void	free_map(char **map);
char	**refresh_map(char **map, int	width, int height);
void	display_map(char	**map);

t_segment_at_take	*new_segment_at_take(char **map,int width, int height);
void	display_segment_at_take_on_map(t_segment_at_take *segm, char **map);
void new_pos(t_segment_at_take *segm, char **map, int width, int height);

int	call_movment();
void	check_movment(t_snake_segment **head, char** map, int movement, int width, int height, t_segment_at_take *segm);

#endif
