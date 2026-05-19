#pragma once
#ifndef VECTOR2_H_
#define VECTOR2_H_

struct Vector2 {
public:
	Vector2();
	Vector2(double x, double y);
	Vector2(const Vector2& value);

	double GetX() const { return x; }
	double GetY() const { return y; }

	void AddPosition(const Vector2& value);

private:
	double x;
	double y;
};

#endif // !VECTOR2_H_