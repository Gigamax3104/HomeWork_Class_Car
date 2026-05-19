#pragma once
#ifndef CAR_H_
#define CAR_H_
#include	"Data.h"

class Car {
public:
	Car(const Data& data) : data(data) {}
	Car(const Car& car) : data(car.data) {}

	void operator= (const Car& car) { data = car.data; }

	void Move();

	Data* GetData() { return &data; }

private:
	Data data;
};

#endif