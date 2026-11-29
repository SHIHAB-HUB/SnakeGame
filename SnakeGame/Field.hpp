#ifndef FIELD_HPP
#define FIELD_HPP

#include "raylib.h"
#include "Utility.hpp"
class Field {
public:

	static constexpr int side = 25;
	static constexpr int col = SCREENWIDTH / side;
	static constexpr int row = SCREENHEIGHT / side;

	Color gridGray = { 181, 181, 181, 100 };

	int field_grid[row][col] = {};

	void drawField() {
		for (int i = 0; i < row; i++) {
			for (int j = 0; j < col; j++) {
				DrawRectangleLines(j * side, i * side, side, side, gridGray);
			}
		}
	}
};
	


#endif
