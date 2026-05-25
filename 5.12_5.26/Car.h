#pragma once
#include <cstring>
#include "Vector.h"
class Car
{
private:
	char* name;
	int number;
	Vector2 pos;
	Vector3 size;
	double fuelEconomy; // ”R”ï
	double fuelTankCapacity; // ”R—¿ƒ^ƒ“ƒN—e—Ê
	double fuelLevel; // ”R—¿c—Ê
public:
	Car(char* name, int number, Vector2 pos, Vector3 size, double fuelEconomy, double fuelTankCapacity, double fuelLevel);
	Car(const Car& other);
	~Car();
	void operator=(const Car& other);

	void FindPosition();
	void Move(Vector2 input);
	void refuel();

	// •`‰æ
	void Draw();
	// ”R—¿Á”ï
	void consumeFuel();

	void ShowInfo();
};

