#ifndef FOOD_HPP

#define FOOD_HPP

#include <raylib.h>
#include "Snake.hpp"
#include "Field.hpp"

class Food {
	public:
		int posX;
		int posY;
		Snake* snake;

		Food(Snake* snake) {
			this->snake = snake;
			generateFood();
		}

		void generateFood() {
			bool generateSuccessful = false;
			while (!generateSuccessful) { 
				posX = GetRandomValue(0, Field::col-1);
				posY = GetRandomValue(0, Field::row-1);

				if (!snake->collisionVarification(posX, posY)) {
					generateSuccessful = true;
				}
			}
		}

		void drawFood() {
			DrawRectangle(posX * Field::side, posY * Field::side, Field::side, Field::side, RED);
		}
};

#endif