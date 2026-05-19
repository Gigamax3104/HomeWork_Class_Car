#include	"Car.h"
#include	<iostream>
using namespace std;

void Draw(Car car) { car.GetData()->Draw(); }

int main() {
	Car car1(Data("Car1", 128, 5329, Vector2(0, 0), Vector3(499.5, 185.0, 193.5), 10.3, 180.0));
	Car car2(Data("Car2", 128, 6826, Vector2(car1.GetData()->GetPosition()->GetX(), car1.GetData()->GetPosition()->GetY()),
		Vector3(495.0, 185.0, 195.0), 9.6, 165.5));

	Draw(car1);
	Draw(car2);

	car1.Move();

	car2 = car1;

	Draw(car1);
	Draw(car2);
}