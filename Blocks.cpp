#include "blocks.h"

#include <vector>
#include <raylib.h>

void Block::draw(int offset_x, int offset_y)
{
	std::vector<Position> tiles = get_cell_positions();

	for (Position item : tiles)
	{
		DrawRectangle(item.column * cell_size + offset_x, item.row * cell_size + offset_y, cell_size - 1, cell_size - 1, colors[id]);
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

void Block::rotate()
{
	rotation_state++;

	if (rotation_state == cells.size())
	{
		rotation_state = 0;
	}
}

void Block::undo_rotation()
{
	rotation_state--;

	if (rotation_state == -1)
	{
		rotation_state = cells.size();
	}
}

std::pair<int, int> Block::get_overflow(int numrows, int numcols)
{
	std::vector<Position> tiles = get_cell_positions();

	int min_row = 0;
	int max_row = 0;
	int min_column = 0;
	int max_column = 0;

	for (Position item : tiles)
	{
		if (item.row < min_row)
			min_row = item.row;

		if (item.row > max_row)
			max_row = item.row;

		if (item.column < min_column)
			min_column = item.column;

		if (item.column > max_column)
			max_column = item.column;
	}

	int row_offset = 0;
	int column_offset = 0;

	if (min_row < 0)
		row_offset = -min_row;

	else if (max_row >= numrows)
		row_offset = 19 - max_row;

	if (min_column < 0)
		column_offset = -min_column;

	else if (max_column >= numcols)
		column_offset = 9 - max_column;

	return { row_offset, column_offset };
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