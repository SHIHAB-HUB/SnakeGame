#ifndef UTILITY_HPP

#define UTILITY_HPP

#include <raylib.h>

const int SCREENHEIGHT = 800;
const int SCREENWIDTH = 800;

inline double lastTime = 0;


inline bool eventTriggered(double interval) {
	double now = GetTime();

	if (now - lastTime >= interval) {
		lastTime = now;
		return true;
	}
	return false;
}


#endif 
