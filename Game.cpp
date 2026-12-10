#include "Game.h"
#include "Blocks_Children.cpp"

#include <random>
#include <vector>

void Game::lock_block()
{
	std::vector<Position> tiles = current_block.get_cell_positions();

	for (Position item : tiles)
	{
		grid.grid[item.row][item.column] = current_block.id;
	}

	current_block = next_block;

	if (block_fits() == false)
	{
		game_over = true;
	}

	next_block = get_random_block();

	int rows_cleared = grid.clear_full_rows();
	if (rows_cleared > 0)
	{
		PlaySound(clear_sound);
		update_score(rows_cleared, 0);
	}
}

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

void Game::rotate_block()
{
	if (!game_over)
	{
		current_block.rotate();

		if (block_fits() == false)
		{
			current_block.undo_rotation();
		}
		else
		{
			std::pair<int, int> overflow = current_block.get_overflow(grid.get_numrows(), grid.get_numcols());

			current_block.move(overflow.first, overflow.second);
			PlaySound(rotate_sound);
		}
	}
}

bool Game::block_fits()
{
	std::vector<Position> tiles = current_block.get_cell_positions();

	for (Position item : tiles)
	{
		if (grid.is_cell_empty(item.row, item.column) == false)
		{
			return false;
		}
	}
	return true;
}

void Game::reset_game()
{
	grid.initialize();
	blocks = get_all_blocks();

	current_block = get_random_block();
	next_block = get_random_block();

	score = 0;
}

void Game::update_score(int lines_cleared, int moved_down_points)
{
	if (lines_cleared > 0)
		score += (200 * lines_cleared) - 100;

	score += moved_down_points;
}

Block Game::get_random_block()
{
	if (blocks.empty())
	{
		blocks = get_all_blocks();
	}

	std::random_device rd;
	std::mt19937 gen(rd());

	std::uniform_int_distribution<int> dist(1, 100);

	int random_index = dist(gen) % blocks.size();
	Block block = blocks[random_index];
	
	blocks.erase(blocks.begin() + random_index);

	return block;
}

std::vector<Block> Game::get_all_blocks()
{
	return { IBlock(), JBlock(), LBlock(), OBlock(), SBlock(), TBlock(), ZBlock() };
}

void Game::move_block_down()
{
	if (!game_over)
	{
		current_block.move(1, 0);

		if (is_block_outside() || block_fits() == false)
		{
			current_block.move(-1, 0);
			lock_block();
		}
	}
}

void Game::move_block_right()
{
	if (!game_over)
	{
		current_block.move(0, 1);

		if (is_block_outside() || block_fits() == false)
			current_block.move(0, -1);
	}
}

void Game::move_block_left()
{
	if (!game_over)
	{
		current_block.move(0, -1);

		if (is_block_outside() || block_fits() == false)
			current_block.move(0, 1);
	}
}

void Game::handle_input(bool &paused)
{
	int key_pressed = GetKeyPressed();

	if (game_over && key_pressed != 0)
	{
		game_over = false;
		reset_game();
		return;
	}

	switch (key_pressed)
	{
	case KEY_A:
	case KEY_LEFT:

		move_block_left();

		break;

	case KEY_D:
	case KEY_RIGHT:

		move_block_right();

		break;

	case KEY_S:
	case KEY_DOWN:

		move_block_down();
		update_score(0, 1);

		break;

	case KEY_W:
	case KEY_UP:

		rotate_block();

		break;

	case KEY_SPACE:
		paused = not paused;
		break;

	default:
		break;
	}
}

void Game::draw()
{
	grid.draw();
	current_block.draw();

	switch (next_block.id)
	{
	case 3:
		next_block.draw(255, 290);
		break;

	case 4:
		next_block.draw(255, 280);
		break;

	default:
		next_block.draw(270, 270);
		break;
	}
}

Game::Game()
{
	grid = Grid();
	blocks = get_all_blocks();
	current_block = get_random_block();
	next_block = get_random_block();
	game_over = false;
	score = 0;

	InitAudioDevice();
	music = LoadMusicStream("Sounds/music.mp3");
	PlayMusicStream(music);

	rotate_sound = LoadSound("Sounds/rotate.mp3");
	clear_sound = LoadSound("Sounds/clear.mp3");
}

Game::~Game()
{
	UnloadMusicStream(music);
	UnloadSound(rotate_sound);
	UnloadSound(clear_sound);

	CloseAudioDevice();
}