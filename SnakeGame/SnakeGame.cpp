
#include "raylib.h"
#include "Utility.hpp"
#include "Field.hpp"
#include "Snake.hpp"
#include "Food.hpp"





int main()
{
	InitWindow(SCREENWIDTH, SCREENHEIGHT, "Snake Game");
	
	SetTargetFPS(60);

	Field field;
	Snake snake;
	Food food(&snake);

	while(!WindowShouldClose())
	{
		BeginDrawing();

			ClearBackground(RAYWHITE);
			field.drawField();
			snake.drawSnake();
			food.drawFood();
			snake.snakeMove(food.posX, food.posY);
			snake.handleInput();
			if (snake.ate) {
				food.generateFood();
				snake.ate = false;
			}


		EndDrawing();
	}
	CloseWindow();

}