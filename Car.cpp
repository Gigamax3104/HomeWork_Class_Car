#include	"Car.h"
#include	<iostream>
using namespace std;

void Car::Move() {
	cout << "Car " << data.GetName() << " is moved." << endl
		 << endl;

	if (data.GetRemainingFuel() > 0) {
		data.GetPosition()->AddPosition(Vector2(data.GetFuel(), 0));

		data.ReduceFuel();
	}
}