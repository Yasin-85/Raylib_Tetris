#pragma once

#include <map>
#include <vector>

#include "Positions.h"
#include "Colors.h"

class Block
{
private:

	std::vector<Color> colors;
	int cell_size, rotation_state, row_offset, column_offset;

public:

	std::map<int, std::vector<Position>> cells;

	int id;

	void draw();
	void move(int rows, int columns);
	std::vector<Position> get_cell_positions();

	Block();
};