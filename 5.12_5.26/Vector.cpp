#include "Vector.h"
#include "DxLib.h"

void Vector2::Show(Vector2 pos)
{
	DrawFormatString(pos.x, pos.y, 0xffffff, "x_%d, y_%d,", x, y);
}

void Vector3::Show(Vector2 pos)
{
	DrawFormatString(pos.x, pos.y, 0xffffff, "x_%d, y_%d, z_%d", x, y, z);
}