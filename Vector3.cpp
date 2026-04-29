#include	"Vector3.h"

Vector3::Vector3() : x(0), y(0), z(0) {}

Vector3::Vector3(double x, double y, double z) : x(x), y(y), z(z) {}

Vector3::Vector3(const Vector3& value) : x(value.x), y(value.y), z(value.z) {}

void Vector3::AddPosition(const Vector3& value) {
	x += value.x;
	y += value.y;
	z += value.z;
}