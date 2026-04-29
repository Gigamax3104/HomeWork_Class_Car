#include	"Vector2.h"

Vector2::Vector2() : x(0), y(0) {}

Vector2::Vector2(double x, double y) : x(x), y(y) {}

Vector2::Vector2(const Vector2& value) : x(value.x), y(value.y) {}

void Vector2::AddPosition(const Vector2& value) {
	x += value.x;
	y += value.y;
}