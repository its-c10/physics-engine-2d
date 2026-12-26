#pragma once
#include "../math.h"

struct Body {
	struct Vector2D coordinate;
	struct Vector2D velocity;
};

struct Circle : Body {
	int radius;
};
