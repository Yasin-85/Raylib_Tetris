#pragma once

#include <vector>
#include <raylib.h>

class Grid
{
private:

	int numrows, numcols, cell_size;

	std::vector<Color> colors;

public:

	int grid[20][10];

	int get_numrows();
	int get_numcols();

	void initialize();
	void print();
	bool is_cell_outside(int row, int column);
	bool is_cell_empty(int row, int column);

	void draw();

	Grid();
};