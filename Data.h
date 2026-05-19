#pragma once
#ifndef DATA_H_
#define DATA_H_

#include	<algorithm>
#include	"Vector2.h"
#include	"Vector3.h"

struct Data {
public:
	Data(const char* name,int nameSize, int number, const Vector2& position, const Vector3& size, double fuel, double tankCapacity);
	Data(const Data& data);
	~Data();

	void operator= (const Data& data);

	void SetName(const char* name) { if (CheckName(name)) std::copy(name, name + m_nameSize, m_name); }
	void ResetRemainingFuel(double value) { m_r_fuel = value; }

	char* GetName() const { return m_name; }
	int GetNameSize() const { return m_nameSize; }

	const int GetNumber() const { return m_number; }

	double GetFuel() const { return m_fuel; }
	double GetRemainingFuel() const { return m_r_fuel; }
	double GetTankCapacity() const { return m_tankCapacity; }

	Vector2* GetPosition() { return &m_pos; }
	const Vector2* GetPosition() const { return &m_pos; }
	Vector3* GetSize() { return &m_size; }
	const Vector3* GetSize() const { return &m_size; }

	void AddFuel(double value = 1.0) { m_r_fuel += value; if (m_r_fuel >= m_tankCapacity) m_r_fuel = m_tankCapacity; }
	void ReduceFuel(double value = 1.0) { m_r_fuel -= value; if (m_r_fuel < 0) m_r_fuel = 0; }

	void Draw() const;

	void Delete_NewName(const char* name);

private:
	char* m_name; //名前
	int m_nameSize; //名前のサイズ

	int m_number; //ナンバープレート

	double m_fuel; //燃料
	double m_r_fuel; //残り燃料
	double m_tankCapacity; //タンク容量

	Vector2 m_pos; //位置
	Vector3 m_size; //サイズ

	bool CheckName(const char* name) {
		if (strlen(name) > m_nameSize) return false;
		return true;
	}
};

#endif // DATA_H_