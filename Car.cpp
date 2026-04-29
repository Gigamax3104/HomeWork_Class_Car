#include	"Car.h"

Car::Car(const char* name,int number, const Vector2& position, const Vector3& size, double fuel, double tankCapacity) :
	name(name),number(number), pos(position), size(size), fuel(fuel), tankCapacity(tankCapacity), r_fuel(tankCapacity) {
}

void Car::Move() {
	if (r_fuel > 0) {
		pos.AddPosition(Vector2(fuel, 0));

		r_fuel--;
	}
}

void Car::Refuel(double value) {
	r_fuel += value;

	if (r_fuel >= tankCapacity) r_fuel = tankCapacity;
}
