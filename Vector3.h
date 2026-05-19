#pragma once
#ifndef VECTOR3_H_
#define VECTOR3_H_

struct Vector3 {
public:
	Vector3();
	Vector3(double x, double y, double z);
	Vector3(const Vector3& value);

	double GetX() const { return x; }
	double GetY() const { return y; }
	double GetZ() const { return z; }

	void AddPosition(const Vector3& value);

private:
	double x;
	double y;
	double z;
};

#endif // !VECTOR3_H_