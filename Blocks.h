#pragma once

#include <map>
#include <vector>

#include "Positions.h"
#include "Colors.h"

class Block
{
private:

	std::vector<Color> colors;
	int cell_size, rotation_state;

public:

	std::map<int, std::vector<Position>> cells;

	int id;

	void draw();

	Block();
};