#include "Grid.h"
#include "Colors.h"

#include <raylib.h>
#include <iostream>

int Grid::get_numrows()
{
	return numrows;
}

int Grid::get_numcols()
{
	return numcols;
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

bool Grid::is_cell_outside(int row, int column)
{
	if (row >= 0 && row < numrows && column >= 0 && column < numcols)
		return false;

	else
		return true;
}

bool Grid::is_cell_empty(int row, int column)
{
	if (grid[row][column] == 0)
	{
		return true;
	}
	else
	{
		return false;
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