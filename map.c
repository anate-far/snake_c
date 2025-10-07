#include "include.h"
#include <unistd.h>
#include <stdlib.h>

 char	**init_map(int width, int height)
{
	char	**map;
	int		i;
	int		j;

	if (width <= 0 || height <= 0)
		return (0);
	map = malloc((sizeof(char*) * height) + 1);
	i = -1;
	while (++i < height)
	{
		map[i] = malloc((sizeof(char) * width) + 1);
		j = -1;
		while (++j < width)
		{
			if (i == 0 || i == height - 1)
				map[i][j] = '-';
			else if (j == 0 || j == width - 1)
				map[i][j] = '|';
			else
				map[i][j] = ' ';
		}
		map[i][width] = '\0';
	}
	map[height] = NULL;
	return (map);
}

void	free_map(char **map)
{
	int	i;
	
	i = -1;
	while (map[++i])
		free(map[i]);
	free(map);
}

char**	refresh_map(char **map, int	width, int height)
{
	int	i;
	int	j;

	i = -1;
	while (++i < height)
	{
		j = -1;
		while (++j < width)
		{
			if (i == 0 || i == height - 1)
				map[i][j] = '-';
			else if (j == 0 || j == width - 1)
				map[i][j] = '|';
			else
				map[i][j] = ' ';
		}
		map[i][width] = '\0';
	}

	return (map);
}

void	display_map(char	**map)
{
	int	i;
	int	j;

	i = -1;
	while (map[++i])
	{
		j = -1; 
		while (map[i][++j])
			write(1, &map[i][j], 1);
		write(1, "\n", 1);
	}
}
