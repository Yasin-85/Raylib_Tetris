#include "blocks.h"

#include <vector>
#include <raylib.h>

void Block::draw()
{
	std::vector<Position> tiles = cells[rotation_state];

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
}