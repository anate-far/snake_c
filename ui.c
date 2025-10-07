#include "include.h"
#include <unistd.h>

void ft_putstr(char *str)
{
	int	i;

	i = -1;
	while (str[++i])
		write(1, &str[i], 1);
}

int	call_movment()
{
	char c;

	ft_putstr("\n ______________________________\n\n");
	ft_putstr("*****Choose your next direction*****\n\n");
	ft_putstr("(1)Up | (2)Down | (3)Right | (4)Left\n\n");	
	read(1, &c, 1);
	if ((int)c > '0' && (int)c < '5')
		return ((int)c - '0');
	return (0);
}

void	check_movment(t_snake_segment **head, char **map, int movement, int width, int height, t_segment_at_take *segm)
{
	if (movement == 1)
		move_snake(head, map, 0, -1,width, height, segm);
	if (movement == 2)
		move_snake(head, map, 0, 1, width, height, segm);
	if (movement == 3)
		move_snake(head, map, 1, 0, width, height, segm);
	if (movement == 4)
		move_snake(head, map, -1, 0, width, height, segm);
}
