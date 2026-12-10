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

	void lock_block();
	bool is_block_outside();
	void rotate_block();
	bool block_fits();
	void reset_game();

public:

	Grid grid;

	Block get_random_block();
	std::vector<Block> get_all_blocks();

	bool game_over;

	void move_block_down();
	void move_block_right();
	void move_block_left();

	void handle_input();
	void draw();

	Game();
};