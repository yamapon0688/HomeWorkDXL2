#pragma once
#include "Vector.h"
class Car
{
private:
	const char* name;
	int number;
	int width;
	int length;
	int height;
	Vector2 pos;
	double fuelEconomy; // ”R”ï
	double fuelTankCapacity; // ”R—¿ƒ^ƒ“ƒN—e—Ê
	double fuelLevel; // ”R—¿Žc—Ê

public:
	Car(const char* name, int number, int width, int length, int height, Vector2 pos, double fuelEconomy, double fuelTankCapacity, double fuelLevel);
	void FindPosition();
	void Move(Vector2 input);
	void refuel();

	// •`‰æ(‰¼)
	void Draw();
	// ”R—¿Á”ï(‰¼)
	void consumeFuel();
};

// ƒRƒ“ƒXƒgƒ‰ƒNƒ^
Car::Car(const char* name, int number, int width, int length, int height, Vector2 pos, double fuelEconomy, double fuelTankCapacity, double fuelLevel)
	: name(name), number(number), width(width), length(length), height(height), pos(pos), fuelEconomy(fuelEconomy), fuelTankCapacity(fuelTankCapacity), fuelLevel(fuelLevel)
{
}

void Car::FindPosition()
{
	DrawFormatString(0, 40, 0xffffff, "Car Position: (%d, %d)", pos.x, pos.y);
}

void Car::Move(Vector2 input)
{
	if (fuelLevel > 0)
	{
		pos.x += input.x;
		pos.y += input.y;
	}
	
}

void Car::refuel()
{
	DrawFormatString(0, 20, 0xffffff, "Refueling...");
	if (fuelLevel < fuelTankCapacity)
	{
		fuelLevel += fuelTankCapacity * 0.01;
		if (fuelLevel > fuelTankCapacity) // ”R—¿Žc—Ê‚ªƒ^ƒ“ƒN—e—Ê‚ð’´‚¦‚È‚¢‚æ‚¤‚É‚·‚é
		{
			fuelLevel = fuelTankCapacity;
		}
	}
}

void Car::consumeFuel()
{
	if (fuelLevel > 0)
	{
		fuelLevel -= fuelEconomy;
	}
}

void Car::Draw()
{
	DrawBox(pos.x, pos.y, pos.x + width, pos.y + length, 0xffffff, true);
	DrawFormatString(0, 0, 0xffffff, "Fuel Level: %.1f", fuelLevel);
}