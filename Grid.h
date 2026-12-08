#pragma once

#include <vector>
#include <raylib.h>

class Grid
{
private:

	int numrows, numcols, cell_size;

	std::vector<Color> colors;

	std::vector<Color> get_cell_colors();

public:

	int grid[20][10];

	void initialize();
	void print();

	void draw();

	Grid();
};