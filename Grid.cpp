#include "Grid.h"

#include <raylib.h>
#include <iostream>

std::vector<Color> Grid::get_cell_colors()
{
	Color dark_gray{ 26, 31, 40, 255 };
	Color green{ 47, 230, 23, 255 };
	Color red{ 232, 18, 18, 255 };
	Color orange{ 226, 116, 17, 255 };
	Color yellow{ 237, 234, 4, 255 };
	Color purple{ 166, 0, 247, 255 };
	Color cyan{ 21, 204, 209, 255 };
	Color blue{ 13, 64, 216, 255 };

	return { dark_gray, green, red, orange, yellow, purple, cyan, blue };
}

void Grid::initialize()
{
	for (int row = 0; row < numrows; row++)
	{
		for (int column = 0; column < numcols; column++)
		{
			grid[row][column] = 0;
		}
	}
}

void Grid::print()
{
	for (int row = 0; row < numrows; row++)
	{
		for (int column = 0; column < numcols; column++)
		{
			std::cout << grid[row][column] << " ";
		}

		std::cout << '\n';
	}
}

void Grid::draw()
{
	for (int row = 0; row < numrows; row++)
	{
		for (int column = 0; column < numcols; column++)
		{
			int cell_value = grid[row][column]; 
			DrawRectangle(column * cell_size + 1, row * cell_size + 1, cell_size - 1, cell_size - 1, colors[cell_value]);
		}
	}
}

Grid::Grid()
{
	numrows = 20;
	numcols = 10;
	cell_size = 30;

	initialize();

	colors = get_cell_colors();
}