#include "Grid.h"
#include "Colors.h"

#include <raylib.h>
#include <iostream>

bool Grid::is_row_full(int row)
{
	for (int column = 0; column < numcols; column++)
	{
		if (grid[row][column] == 0)
		{
			return false;
		}
	}
	return true;
}

void Grid::clear_row(int row)
{
	for (int column = 0; column < numcols; column++)
	{
		grid[row][column] = 0;
	}
}

void Grid::move_down_rows(int row, int num_rows)
{
	for (int column = 0; column < numcols; column++)
	{
		grid[row + num_rows][column] = grid[row][column];
		grid[row][column] = 0;
	}
}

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

int Grid::clear_full_rows()
{
	int completed{ 0 };

	for (int row = numrows - 1; row >= 0; row--)
	{
		if (is_row_full(row))
		{
			clear_row(row);
			completed++;
		}
		else if (completed > 0)
		{
			move_down_rows(row, completed);
		}
	}

	return completed;
}

void Grid::draw()
{
	for (int row = 0; row < numrows; row++)
	{
		for (int column = 0; column < numcols; column++)
		{
			int cell_value = grid[row][column]; 
			DrawRectangle(column * cell_size + 11, row * cell_size + 11, cell_size - 1, cell_size - 1, colors[cell_value]);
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