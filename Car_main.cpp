#include	"Car.h"
#include	<iostream>
using namespace std;

void Show(const Car& car) {
	cout << "Remaining fuel: " << car.GetRemainingFuel() << endl;
	cout << "Position: (" << car.GetPosition()->GetX() << ", " << car.GetPosition()->GetY() << ")" << endl;
}

int main() {
	Car car("Alphard", 3052, Vector2(0, 0), Vector3(4995, 1850, 1935), 15.5, 65.0);

	cout << "Name: " << car.GetName() << endl;
	cout << "Number plate: " << car.GetNumber() << endl;
	cout << "Fuel: " << car.GetFuel() << endl;
	cout << "Tank capacity: " << car.GetTankCapacity() << endl;
	cout << "Size: (" << car.GetSize()->GetX() << ", " << car.GetSize()->GetY() << ", " << car.GetSize()->GetZ() << ")" << endl;

	for (int i = 0; i < 10; i++) {
		cout << "Iteration: " << i + 1 << endl;
		Show(car);
		car.Move();

		if (i != 0 && i % 5 == 0) car.Refuel(3.0);
	}
}