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

		double speed = 0.12;
		Direction direction = Direction::Left;

		std::deque<std::pair<int, int>> snake_body;

		Snake() {
			this->snake_body.push_front({ 16, 16 });
			this->snake_body.push_back({ 15, 16 });
			this->snake_body.push_back({ 14, 16 });


		}

		void drawSnake() {
			for (int i = 0; i < snake_body.size(); i++) {
				DrawRectangle(snake_body[i].first * Field::side, snake_body[i].second * Field::side, Field::side, Field::side, BLUE);
			}
		}

		void snakeMove() {
			if (eventTriggered(speed)) {
				std::pair<int, int> newHead = snake_body.front();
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
				snake_body.push_front(newHead);
				snake_body.pop_back();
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
};

#endif 
