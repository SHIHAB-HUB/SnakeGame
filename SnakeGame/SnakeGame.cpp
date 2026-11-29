
#include "raylib.h"
#include "Utility.hpp"
#include "Field.hpp"
#include "Snake.hpp"




int main()
{
	InitWindow(SCREENWIDTH, SCREENHEIGHT, "Snake Game");
	
	SetTargetFPS(60);

	Field field;
	Snake snake;

	while(!WindowShouldClose())
	{
		BeginDrawing();

			ClearBackground(RAYWHITE);
			field.drawField();
			snake.drawSnake();
			snake.snakeMove();
			snake.handleInput();
		

		EndDrawing();
	}
	CloseWindow();

}