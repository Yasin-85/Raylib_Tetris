#include <raylib.h>

#include "Grid.h"
#include "Blocks_Children.cpp"

int main()
{
	Color dark_blue = { 44, 44, 127, 255 };

	InitWindow(300, 600, "Raylib - Tetris");
	SetTargetFPS(60);

	Grid grid{};

	grid.print();

	TBlock block;

	while (WindowShouldClose() == false)
	{
		BeginDrawing();
		ClearBackground(dark_blue);

		grid.draw();
		block.draw();
		EndDrawing();
	}

	CloseWindow();
}