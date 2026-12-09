#include <raylib.h>

#include "Game.h"

int main()
{
	Color dark_blue = { 44, 44, 127, 255 };

	InitWindow(300, 600, "Raylib - Tetris");
	SetTargetFPS(60);

	Game game = Game();

	while (WindowShouldClose() == false)
	{
		BeginDrawing();
		ClearBackground(dark_blue);

		game.handle_input();
		game.draw();

		EndDrawing();
	}

	CloseWindow();
}