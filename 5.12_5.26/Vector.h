#pragma once
class Vector2
{
public:
	int x;
	int y;

	// コンストラクタ
	Vector2() : x(0), y(0) {}
	Vector2(int x, int y) : x(x), y(y) {}

	void Show(Vector2 pos);
};

class Vector3
{
public:
	int x;
	int y;
	int z;

	Vector3() : x(0), y(0), z(0) {}
	Vector3(int x, int y, int z) : x(x), y(y), z(z) {}

	void Show(Vector2 pos);
};
