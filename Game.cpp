#include "Game.h"
#include "Blocks_Children.cpp"

#include <random>
#include <vector>

bool Game::is_block_outside() 
{
	std::vector<Position> tiles = current_block.get_cell_positions();

	for (Position item : tiles)
	{
		if (grid.is_cell_outside(item.row, item.column))
			return true;
	}

	return false;
}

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

void Game::handle_input()
{
	int key_pressed = GetKeyPressed();

	switch (key_pressed)
	{
	case KEY_A:
	case KEY_LEFT:

		current_block.move(0, -1);

		if (is_block_outside())
			current_block.move(0, 1);

		break;

	case KEY_D:
	case KEY_RIGHT:

		current_block.move(0, 1);
		
		if (is_block_outside())
			current_block.move(0, -1);

		break;

	case KEY_S:
	case KEY_DOWN:

		current_block.move(1, 0);

		if (is_block_outside())
			current_block.move(-1, 0);

		break;

	default:
		break;
	}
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