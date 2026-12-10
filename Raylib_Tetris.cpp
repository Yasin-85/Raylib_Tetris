#include <raylib.h>

#include "Game.h"
#include "Colors.h"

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
	InitWindow(500, 620, "Raylib - Tetris");
	SetTargetFPS(60);

	Font font = LoadFontEx("Font/monogram.ttf", 64, 0, 0);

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

		DrawTextEx(font, "Score", {365, 15}, 38, 2, WHITE);
		DrawRectangleRounded({ 320, 55, 170, 60 }, 0.3, 6, light_blue);

		DrawTextEx(font, "Next", { 370, 175 }, 38, 2, WHITE);
		DrawRectangleRounded({ 320, 215, 170, 180 }, 0.3, 6, light_blue);

		if (game.game_over)
			DrawTextEx(font, "GAME OVER", { 320, 450 }, 38, 2, WHITE);

		game.draw();

		EndDrawing();
	}

	CloseWindow();
}