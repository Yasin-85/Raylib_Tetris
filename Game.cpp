#include "Game.h"
#include "Blocks_Children.cpp"

#include <random>
#include <vector>

Block Game::get_random_block()
{
	if (blocks.empty())
	{
		blocks = get_all_blocks();
	}

	int random_index = rand() % blocks.size();
	Block block = blocks[random_index];
	
	blocks.erase(blocks.begin() + random_index);

	return block;
}

std::vector<Block> Game::get_all_blocks()
{
	return { IBlock(), JBlock(), LBlock(), OBlock(), SBlock(), TBlock(), ZBlock() };
}

void Game::draw()
{
	grid.draw();
	current_block.draw();
}

Game::Game()
{
	grid = Grid();
	blocks = get_all_blocks();
	current_block = get_random_block();
	next_block = get_random_block();
}