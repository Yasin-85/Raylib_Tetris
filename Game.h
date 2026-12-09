#pragma once

#include "Grid.h"
#include "Blocks.h"

#include <vector>

class Game
{
private:

	std::vector<Block> blocks;
	Block current_block;
	Block next_block;

	bool is_block_outside();
	void rotate_block();

public:

	Grid grid;

	Block get_random_block();
	std::vector<Block> get_all_blocks();

	void handle_input();
	void draw();

	Game();
};