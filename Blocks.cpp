#include "blocks.h"

#include <vector>
#include <raylib.h>

void Block::draw()
{
	std::vector<Position> tiles = get_cell_positions();

	for (Position item : tiles)
	{
		DrawRectangle(item.column * cell_size + 1, item.row * cell_size + 1, cell_size - 1, cell_size - 1, colors[id]);
	}
}

Block::Block()
{
	cell_size = 30;
	rotation_state = 0;
	colors = get_cell_colors();
	row_offset = 0;
	column_offset = 3;
}

void Block::move(int rows, int columns)
{
	row_offset += rows;
	column_offset += columns;
}

std::vector<Position> Block::get_cell_positions()
{
	std::vector<Position> tiles = cells[rotation_state];
	std::vector<Position> moved_tiles;
	
	for (Position item : tiles)
	{
		Position new_pos{ item.row + row_offset, item.column + column_offset };
		moved_tiles.push_back(new_pos);
	}

	return moved_tiles;
}