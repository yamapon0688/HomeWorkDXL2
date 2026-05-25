#include "Car.h"
#include "DxLib.h"

// コンストラクタ
Car::Car(char* name, int number, Vector2 pos, Vector3 size, double fuelEconomy, double fuelTankCapacity, double fuelLevel)
	:number(number),
	size(size),
	pos(pos),
	fuelEconomy(fuelEconomy),
	fuelTankCapacity(fuelTankCapacity),
	fuelLevel(fuelLevel)
{
	if (name == nullptr)
	{
		this->name = new char[1];
		this->name[0] = '\0';
		return;
	}
	size_t nameLength = strlen(name);
	this->name = new char[nameLength + 1];
	strcpy_s(this->name, nameLength + 1, name);
}

Car::Car(const Car& other)
	:number(other.number),
	size(other.size),
	pos(other.pos),
	fuelEconomy(other.fuelEconomy),
	fuelTankCapacity(other.fuelTankCapacity),
	fuelLevel(other.fuelLevel)
{
	if (other.name == nullptr)
	{
		name = new char[1];
		name[0] = '\0';
		return;
	}
	size_t nameLength = strlen(other.name);
	name = new char[nameLength + 1];
	strcpy_s(name, nameLength + 1, other.name);
}

Car::~Car()
{
	delete[] name;
	name = nullptr;
}

void Car::operator=(const Car& other)
{
	delete[] name;
	name = nullptr;
	number = other.number;
	size = other.size;
	pos = other.pos;
	fuelEconomy = other.fuelEconomy;
	fuelTankCapacity = other.fuelTankCapacity;
	fuelLevel = other.fuelLevel;

	if (other.name == nullptr)
	{
		name = new char[1];
		name[0] = '\0';
		return;
	}
	size_t nameLength = strlen(other.name);
	name = new char[nameLength + 1];
	strcpy_s(name, nameLength + 1, other.name);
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
	DrawBox(pos.x, pos.y, pos.x + size.x, pos.y + size.z, 0xffffff, true);
	DrawFormatString(0, 0, 0xffffff, "Fuel Level: %.1f", fuelLevel);
}

void Car::ShowInfo()
{
	DrawFormatString(0, 60, 0xffffff, "name_%s", name);
	DrawFormatString(0, 80, 0xffffff, "number_%d", number);
	DrawFormatString(0, 100, 0xffffff, "size");
	size.Show(Vector2(0, 120));
	DrawFormatString(0, 140, 0xffffff, "pos");
	pos.Show(Vector2(0, 160));
	DrawFormatString(0, 180, 0xffffff, "fuelEconomy_%d", fuelEconomy);
	DrawFormatString(0, 200, 0xffffff, "fuelTankCapacity_%d", fuelTankCapacity);
	DrawFormatString(0, 220, 0xffffff, "fuelLevel_%d", fuelLevel);


}