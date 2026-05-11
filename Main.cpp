#include "DxLib.h"
#include "System.h"
#include "Car.h"

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow)
{
	SetWindowText("Car");	// ウィンドウのタイトル
	SetGraphMode(WIDTH, HEIGHT, 32);		// ウィンドウの大きさとカラービット数の指定
	ChangeWindowMode(TRUE);					// ウィンドウモードで起動
	if (DxLib_Init() == -1) return -1;		// ライブラリ初期化　エラーが起きたら終了
	SetBackgroundColor(0, 0, 0);			// 背景色の指定
	SetDrawScreen(DX_SCREEN_BACK);			// 描画面を裏画面にする
	
	Car car("Car", 1, 50, 100, 30, Vector2(WIDTH / 2, HEIGHT / 2), 0.5, 100, 100);

	Vector2 input;

	while (true)
	{
		ClearDrawScreen();	// 描画内容のクリア

		input.x = CheckHitKey(KEY_INPUT_D) - CheckHitKey(KEY_INPUT_A);
		input.y = CheckHitKey(KEY_INPUT_S)- CheckHitKey(KEY_INPUT_W);

		car.consumeFuel();
		car.Move(input);
		if (CheckHitKey(KEY_INPUT_R))
		{
			car.refuel();
		}
		if (CheckHitKey(KEY_INPUT_P))
		{
			car.FindPosition();
		}
		
		car.Draw();

		ScreenFlip();
		WaitTimer(1000 / FPS);	// 一定時間待つ
		if (ProcessMessage() == -1) break;	// Windowsから情報を受け取りエラーが起きたら終了
		if (CheckHitKey(KEY_INPUT_ESCAPE) == 1) break;	// ESCキーが押されたら終了
	}
	
	DxLib_End();	// DXライブラリ使用の終了処理
	return 0;		// ソフト終了
}
