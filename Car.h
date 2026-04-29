#pragma once
#ifndef CAR_H_
#define CAR_H_
#include	"Vector2.h"
#include	"Vector3.h"

class Car {
public:
	Car(const char* name,int number, const Vector2& position, const Vector3& size, double fuel, double tankCapacity);;

	const char* GetName() const { return name; }
	const int GetNumber() const { return number; }
	double GetFuel() const { return fuel; }
	double GetRemainingFuel() const { return r_fuel; }
	double GetTankCapacity() const { return tankCapacity; }
	const Vector2* GetPosition() const { return &pos; }
	const Vector3* GetSize() const { return &size; }

	void Move();
	void Refuel(double value);

private:
	const char* name; //名前
	int number; //ナンバープレート
	
	double fuel; //燃料
	double r_fuel; //残り燃料
	double tankCapacity; //タンク容量

	Vector2 pos; //位置
	Vector3 size; //サイズ
};

#endif