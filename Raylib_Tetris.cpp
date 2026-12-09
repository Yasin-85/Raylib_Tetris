#include <raylib.h>

#include "Game.h"

double last_update_time{ 0 };

bool event_triggered(double interval)
{
	double current_time = GetTime();

	if (current_time - last_update_time >= interval)
	{
		last_update_time = current_time;
		true;
	}
	else
	{
		return false;
	}
}

int main()
{
	Color dark_blue = { 44, 44, 127, 255 };

	InitWindow(300, 600, "Raylib - Tetris");
	SetTargetFPS(60);

	Game game = Game();

	while (WindowShouldClose() == false)
	{
		game.handle_input();
		
		if (event_triggered(0.2))
		{
			game.move_block_down();
		}

		BeginDrawing();
		ClearBackground(dark_blue);

		game.draw();

		EndDrawing();
	}

	CloseWindow();
}