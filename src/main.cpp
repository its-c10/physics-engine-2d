#include "raylib.h"
#include "physics/body.h"
#include "math.h"
#include <iostream>

Vector2D pos{200, 200};
Vector2D vel{1000, 0};
Circle c{{pos, vel}, 100};

void CreateEntities(double deltaTime) {

	c.coordinate.x += c.velocity.x * deltaTime;
	c.coordinate.y += c.velocity.y * deltaTime;
	std::cout << "Coordinate x: " << c.coordinate.x << "\n";
	DrawCircle(c.coordinate.x, c.coordinate.y, c.radius, SKYBLUE);

}

int main() {

	InitWindow(800, 600, "Physics Engine");
	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		double deltaTime = GetFrameTime();

		BeginDrawing();
		ClearBackground(BLACK);
		CreateEntities(deltaTime);
		EndDrawing();

	}

	CloseWindow();

	return 0;
}
