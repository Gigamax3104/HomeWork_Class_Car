#include	"Data.h"
#include	<iostream>
using namespace std;

Data::Data(const char* name, int nameSize, int number, const Vector2& position, const Vector3& size, double fuel, double tankCapacity) :
	m_name(new char[nameSize]), m_nameSize(nameSize), m_number(number), m_pos(position),
	m_size(size), m_fuel(fuel), m_tankCapacity(tankCapacity), m_r_fuel(fuel) {
	std::copy(name, name + nameSize, m_name);
}

Data::Data(const Data& data) :
	m_name(new char[data.m_nameSize]),m_nameSize(data.m_nameSize),m_number(data.m_number),
	m_pos(data.m_pos), m_size(data.m_size),m_fuel(data.m_fuel), m_tankCapacity(data.m_tankCapacity), m_r_fuel(data.m_r_fuel) {
	copy(data.m_name, data.m_name + data.m_nameSize, m_name);
}

void Data::operator= (const Data& data) {
	cout << "Data::operator= called." << endl
		 << endl;

	m_nameSize = data.m_nameSize;
	Delete_NewName(data.m_name);
	m_number = data.m_number;
	m_pos = data.m_pos;
	m_size = data.m_size;
	m_fuel = data.m_fuel;
	m_tankCapacity = data.m_tankCapacity;
	m_r_fuel = data.m_r_fuel;
}

void Data::Draw() const {
	cout << "Name: " << m_name << endl
	     << "Number: " << m_number << endl
	     << "Position: (" << m_pos.GetX() << ", " << m_pos.GetY() << ")" << endl
	     << "Size: (" << m_size.GetX() << ", " << m_size.GetY() << ", " << m_size.GetZ() << ")" << endl
	     << "Fuel: " << m_fuel << endl
	     << "Remaining Fuel: " << m_r_fuel << endl
	     << "Tank Capacity: " << m_tankCapacity << endl
	     << endl;
}

void Data::Delete_NewName(const char* name) {
	if (m_name != nullptr) {
		delete[] m_name;
		m_name = nullptr;

		m_name = new char[m_nameSize];
		copy(name, name + m_nameSize, m_name);
	}
}

Data::~Data() {
	if (m_name != nullptr) {
		delete[] m_name;
		m_name = nullptr;
	}
}