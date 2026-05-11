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
	double fuelEconomy; // 燃費
	double fuelTankCapacity; // 燃料タンク容量
	double fuelLevel; // 燃料残量

public:
	Car(const char* name, int number, int width, int length, int height, Vector2 pos, double fuelEconomy, double fuelTankCapacity, double fuelLevel);
	void FindPosition();
	void Move(Vector2 input);
	void refuel();

	// 描画
	void Draw();
	// 燃料消費
	void consumeFuel();
};

// コンストラクタ
Car::Car(const char* name, int number, int width, int length, int height, Vector2 pos, double fuelEconomy, double fuelTankCapacity, double fuelLevel)
	: name(name), number(number), width(width), length(length), height(height), pos(pos), fuelEconomy(fuelEconomy), fuelTankCapacity(fuelTankCapacity), fuelLevel(fuelLevel)
{
}

void Car::FindPosition() // 座標表示
{
	DrawFormatString(0, 40, 0xffffff, "Car Position: (%d, %d)", pos.x, pos.y);
}

void Car::Move(Vector2 input) // 移動
{
	if (fuelLevel > 0)
	{
		pos.x += input.x;
		pos.y += input.y;
	}
	
}

void Car::refuel() // 給油
{
	DrawFormatString(0, 20, 0xffffff, "Refueling...");
	if (fuelLevel < fuelTankCapacity)
	{
		fuelLevel += fuelTankCapacity * 0.01;
		if (fuelLevel > fuelTankCapacity) // 燃料残量がタンク容量を超えないようにする
		{
			fuelLevel = fuelTankCapacity;
		}
	}
}

void Car::consumeFuel() // 燃料消費
{
	if (fuelLevel > 0)
	{
		fuelLevel -= fuelEconomy;
	}
}

void Car::Draw() // 車、燃料の表示
{
	DrawBox(pos.x, pos.y, pos.x + width, pos.y + length, 0xffffff, true);
	DrawFormatString(0, 0, 0xffffff, "Fuel Level: %.1f", fuelLevel);
}