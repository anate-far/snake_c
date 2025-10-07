#include "include.h"
#include <unistd.h>
#include <stdlib.h>

t_snake_segment *create_segment(int x, int y, char sprite)
{
	t_snake_segment *s_segment;

	s_segment = malloc(sizeof(t_snake_segment));
	s_segment->sprite = sprite;
	s_segment->x = x;
	s_segment->y = y;
	s_segment->next_segment = NULL;

	return (s_segment);
}

void add_segment(t_snake_segment **head, int x, int y, char sprite)
{
	t_snake_segment *new_segment;
	t_snake_segment	*count;

	new_segment = create_segment(x, y, sprite);
	count = *head;	
	while (count->next_segment)
		count = count->next_segment;
	count->next_segment = new_segment;
}

void free_segment(t_snake_segment **head)
{
	t_snake_segment *tmp;

	while (*head)
	{
		tmp = *head;
		*head = (*head)->next_segment;
		free(tmp);
	}
}

void display_snake_on_map(t_snake_segment **head, char **map)
{
	t_snake_segment *count;

	count = *head;
	while (count)
	{
		map[count->y][count->x] = count->sprite;
		count = count->next_segment;
	}
}	

void	move_snake(t_snake_segment **head, char **map, int move_x, int move_y, int width, int height, t_segment_at_take *segm)
{
	t_snake_segment	*count;
	int				new_x;
	int				new_y;
	int				old_x;
	int				old_y;

	if (move_x == move_y)
		return ;
	if (move_x < -1 || move_x > 1 || move_y < -1 || move_y > 1)
		return ;
	new_x = (*head)->x;
	new_y = (*head)->y;
	(*head)->x += move_x;
	(*head)->y += move_y;
	count = (*head)->next_segment;
	while (count)
	{
		old_x = count->x;
		old_y = count->y;
		count->x = new_x;
		count->y = new_y;
		new_x = old_x;
		new_y = old_y;
		count = count->next_segment;
	}
	if (check_colide(head, segm, width, height) == 2)
	{
		add_segment(head, old_x, old_y, '*');
		new_pos(segm, map, width, height);
	}
}

int	check_colide(t_snake_segment **head, t_segment_at_take *segm, int width, int height)
{
	if ((*head)->x == 0 || (*head)->x == width -1)
		return (1);
	if ((*head)->y == 0 || (*head)->y == height -1)
		return (1);
	else if ((*head)->x == segm->x && (*head)->y == segm->y)
		return (2);
	return (0);
}
