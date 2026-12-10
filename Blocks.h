#pragma once

#include <map>
#include <vector>
#include <utility>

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

	void draw(int offset_x = 11, int offset_y = 11);
	void move(int rows, int columns);
	void rotate();
	void undo_rotation();
	std::pair<int, int> get_overflow(int numrows, int numcols);
 	std::vector<Position> get_cell_positions();

	Block();
};