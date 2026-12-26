#pragma once
#include "../math/vector2d.h"

struct Entity {
	Vector2D position;
	Vector2D velocity;
};

struct Circle : Entity {
	float radius;
};
