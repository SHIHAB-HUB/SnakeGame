#ifndef SNAKE_HPP

#define SNAKE_HPP

#include "Field.hpp"
#include <deque>
#include <utility>
#include "Field.hpp"

enum class Direction {
	Left,
	Right,
	Up,
	Down,
};

class Snake {
	public:

		double speed = 0.09;
		Direction direction = Direction::Left;

		std::deque<std::pair<int, int>> snakeBody;

		bool ate = false;

		Snake() {
			reset();

		}

		void reset() {
			snakeBody.clear();
			direction = Direction::Left;
			ate = false;
			snakeBody.push_front({ 16, 16 });
			snakeBody.push_back({ 17, 16 });
			snakeBody.push_back({ 18, 16 });
		}

		void drawSnake() {
			DrawRectangle(snakeBody[0].first * Field::side, snakeBody[0].second * Field::side, Field::side, Field::side, Color{ 2, 81, 161, 255 });
			for (int i = 1; i < snakeBody.size(); i++) {
				DrawRectangle(snakeBody[i].first * Field::side, snakeBody[i].second * Field::side, Field::side, Field::side, BLUE);
			}
		}

		bool collisionVarification(int posX, int posY) {
			for (int i = 0; i < snakeBody.size(); i++) {
				if (snakeBody[i].first == posX && snakeBody[i].second == posY) {
					return true;
				}
			}
			return false;
		}

		void snakeMove(int foodPosX, int foodPosY) {

			

			if (eventTriggered(speed)) {
				std::pair<int, int> newHead = snakeBody.front();
				if (direction == Direction::Left){
					newHead.first--;

				}
				else if (direction == Direction::Right) {
						newHead.first++;
				}
				else if (direction == Direction::Up) {
					newHead.second--;
				}
				else if (direction == Direction::Down) {
					newHead.second++;
				}
				snakeBody.push_front(newHead);

				if (!(foodPosX == snakeBody[0].first && foodPosY == snakeBody[0].second)) {
					snakeBody.pop_back();
				}
				else {
					ate = true;
				}
			}
		}


		void handleInput() {
			if ((IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)) && direction != Direction::Left) {
				direction = Direction::Right;
			}
			if ((IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_A)) && direction != Direction::Right) {
				direction = Direction::Left;
			}

			if ((IsKeyDown(KEY_DOWN) || IsKeyDown(KEY_S)) && direction != Direction::Up) {
				direction = Direction::Down;
			}
			if ((IsKeyDown(KEY_UP) || IsKeyDown(KEY_W)) && direction != Direction::Down) {
				direction = Direction::Up;
			}


		}

		bool snakeCollision() {
			for (int i = 1; i < snakeBody.size(); i++) {
				if (snakeBody[i].first == snakeBody[0].first && snakeBody[i].second == snakeBody[0].second) {
					return true;
				}
			}
			if (snakeBody[0].first < 0 || snakeBody[0].first >= Field::col || snakeBody[0].second < 0 || snakeBody[0].second >= Field::row) {
				return true;
			}
			return false;
		}


};

#endif 
