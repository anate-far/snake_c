#include "include.h"
#include <stdlib.h>

t_segment_at_take	*new_segment_at_take(char **map, int width, int height)
{
	t_segment_at_take *new_segm;
	new_segm = malloc(sizeof(t_segment_at_take));
	new_segm->sprite = '+';
	new_pos(new_segm, map, width, height);
	return (new_segm);
}

void	display_segment_at_take_on_map(t_segment_at_take *segm, char **map)
{
	map[segm->y][segm->x] = segm->sprite;
}

void new_pos(t_segment_at_take *segm, char **map, int width, int height)
{
	int	x;
	int	y;
	x = 0;
	y = 0;
	while ((map[y][x] != ' '))
	{
		x = rand() % width;
		y = rand() % height;
	}
	segm->x = x;
	segm->y = y;
}
