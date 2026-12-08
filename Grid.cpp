#include "Grid.h"

#include <iostream>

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

Grid::Grid()
{
	numrows = 20;
	numcols = 10;
	cell_size = 30;

	initialize();
}