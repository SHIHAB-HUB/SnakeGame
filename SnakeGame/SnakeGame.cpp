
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

	bool gameOver = false;

	while(!WindowShouldClose())
	{
		if (!gameOver) {
			snake.snakeMove(food.posX, food.posY);
			snake.handleInput();
			if (snake.ate) {
				food.generateFood();
				snake.ate = false;
			}
			if (snake.snakeCollision()) {
				gameOver = true;
			}
		}

		BeginDrawing();
			ClearBackground(RAYWHITE);
			field.drawField();
			snake.drawSnake();
			food.drawFood();

			
			if(gameOver){
				DrawRectangle(0, 0, SCREENWIDTH, SCREENHEIGHT, Fade(BLACK, 0.8f));
				DrawText("You Lose!!", 11 * Field::side, 14 * Field::side, 52, WHITE);
				DrawText("Press Enter to restart!!", 6 * Field::side, 17 * Field::side, 40, WHITE);

				
				if (IsKeyDown(KEY_ENTER)) {
					snake.reset();
					gameOver = false;
					food.generateFood();
				}
						
				
			}
			EndDrawing();

	}
	CloseWindow();

}