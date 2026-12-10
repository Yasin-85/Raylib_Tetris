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
	Grid grid;

	Block get_random_block();

	Sound rotate_sound;
	Sound clear_sound;

	std::vector<Block> get_all_blocks();

	void lock_block();
	bool is_block_outside();
	void rotate_block();
	bool block_fits();
	void reset_game();
	void update_score(int lines_cleared, int moved_down_points);

	void move_block_right();
	void move_block_left();

public:

	bool game_over;
	int score;

	Music music;

	void move_block_down();

	void handle_input(bool &paused);
	void draw();

	Game();
	~Game();
};