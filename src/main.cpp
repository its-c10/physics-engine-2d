#include "raylib.h"
#include "physics/body.h"
#include "math/vector2d.h"
#include <iostream>

const float acceleration = 200.0f; // px/s^2

void UpdatePhysics(float deltaTime, Entity& c) {

	c.velocity.y += acceleration * deltaTime;
	c.position.x += c.velocity.x * deltaTime;
	c.position.y += c.velocity.y * deltaTime;

}

void HandleRendering(const Circle& c) {
	BeginDrawing();
	ClearBackground(BLACK);
	DrawCircle(c.position.x, c.position.y, c.radius, SKYBLUE);
	EndDrawing();
}

int main() {

	InitWindow(1920, 1080, "Physics Engine");
	SetTargetFPS(60);

	Vector2D pos{400, 50};
	Vector2D vel{0, 0};
	Circle c{{pos, vel}, 25};

	while (!WindowShouldClose()) {
		UpdatePhysics(GetFrameTime(), c);
		HandleRendering(c);
	}

	CloseWindow();

	return 0;
}
