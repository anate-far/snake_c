#include "include.h"
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <time.h>

int	main(void)
{
	char **map;
	t_snake_segment *snake;
	t_segment_at_take *segm;
	int	width;
	int	height;
	
	srand(time(NULL));

	width = 40;
	height = 20;
	map = init_map(width, height);

	snake = create_segment(12, 10, ':');
	add_segment(&snake,11, 10, '*');

	segm = new_segment_at_take(map, width, height);

	while (check_colide(&snake, segm, width, height) != 1)
	{
		refresh_map(map, width, height);
		display_segment_at_take_on_map(segm, map);
		display_snake_on_map(&snake, map);
		display_map(map);	
		check_movment(&snake, map, call_movment(), width, height, segm);	
	}

	free(segm);
	free_segment(&snake);
	free_map(map);	
	return (0);
}
