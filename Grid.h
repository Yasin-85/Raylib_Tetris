#pragma once

class Grid
{
private:

	int numrows, numcols, cell_size;

public:

	int grid[20][10];

	void initialize();
	void print();

	Grid();
};