#include <raylib.h>

#include "Grid.h"

int main()
{
	Color dark_blue = { 44, 44, 127, 255 };

	InitWindow(300, 600, "Raylib - Tetris");
	SetTargetFPS(60);

	Grid grid{};

	grid.print();

	while (WindowShouldClose() == false)
	{
		BeginDrawing();
		ClearBackground(dark_blue);
		
		EndDrawing();
	}

	CloseWindow();
}