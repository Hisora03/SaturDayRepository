#include"DxLib.h"

#define BLOCK_SIZE 1000.0f //ブロックのサイズ

#define BLOCK_NUM_X 16 //X方向のブロック数
#define BLOCK_NUM_Z 16 //Y方向のブロック数

#define CAMERA_Y 500.0f //カメラの高さ

// マップ( 1:道  0:壁 )
char Map[ BLOCK_NUM_Z ][ BLOCK_NUM_X ] =
{
	0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
	0,1,1,1,1,0,1,1,1,0,1,1,0,1,1,0,
	0,0,0,1,0,0,1,0,1,0,0,1,0,0,1,0,
	0,1,1,1,1,1,1,0,1,0,0,1,1,1,1,0,
	0,1,0,1,0,0,0,0,1,0,0,1,0,0,0,0,
	0,0,0,0,0,0,0,0,1,0,0,1,1,1,0,0,
	0,0,0,1,1,1,1,1,1,0,0,0,0,1,1,0,
	0,0,0,1,1,1,0,1,0,0,0,1,0,0,1,0,
	0,1,1,1,1,1,0,1,1,1,1,1,1,1,1,0,
	0,0,0,1,0,0,0,1,0,0,0,1,0,0,1,0,
	0,0,0,1,1,1,1,1,0,0,0,1,0,0,1,0,
	0,0,0,0,0,1,0,0,0,0,1,1,1,1,1,0,
	0,1,1,1,0,1,0,0,0,0,1,0,1,0,1,0,
	0,1,0,1,1,1,0,0,0,1,1,0,1,0,0,0,
	0,1,0,1,0,0,0,1,1,1,0,0,1,1,1,0,
	0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
} ;

//WinMain 
int WINAPI WinMain(HINSTANCE hinstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow)
{
	int KabeModel;  //壁モデル
	int x, z;       //位置
	int movx, movz; //移動先の座標
	int Muki;       //向き（０：軸プラス方向　１：z軸マイナス方向　２：ｘ軸マイナス方向　３：z軸プラス方向)
	int NowInput;   //現在のフレーム入力
	int BackInput;  //１つ前のフレーム入力
	int EdgeInput;  //入力のエッジ
	int FrameNo;    //フレーム番号
	int i, j;       //カウンタ
	VECTOR CamPos;  //カメラの座標
	VECTOR CamTarg; //カメラの注視点

	//ウィンドウモードで起動
	ChangeWindowMode(TRUE);

	//DXライブラリの初期化
	if (DxLib_Init() < 0)return-1;

	//壁モデルの読み込み
	KabeModel = MV1LoadModel("Kabe/Kabe.mqo");

	//位置と向きと入力状態の初期化
	x = 1;
	z = 1;
	Muki = 0;
	NowInput = 0;

	//描画先を裏画面にする
	SetDrawScreen(DX_SCREEN_BACK);

	//メインループ
	//エスケープキーが押されるまでループ
	while (ProcessMessage() == 0 && CheckHitKey(KEY_INPUT_ESCAPE) == 0)
	{
		//画面をクリアにする
		ClearDrawScreen();

		//入力情報を一つ前のフレーム入力に代入する
		BackInput = GetJoypadInputState(DX_INPUT_KEY_PAD1);

		//現在の入力を取得する
		NowInput = GetJoypadInputState(DX_INPUT_KEY_PAD1);

		//現在のフレームで初めて押されたボタンを算出する
		EdgeInput = NowInput & ~BackInput;

		//上が押されたら向いている方向に移動する
		if ((EdgeInput & PAD_INPUT_UP) != 0)
		{
			//向きによって移動方向が変わる
			switch (Muki)
			{
			case 0:movx = 1; movz = 0; break; //x軸プラス方向
			case 1:movx = 0; movz = -1; break;//z軸マイナス方向
			case 2:movx = -1; movz = 0; break;//x軸マイナス方向
			case 3:movx = 0; movz = 1; break; //z軸プラス方向
			}

			//移動先のマスが道だったら移動する
			if (Map[z + movz][x + movx] == 1)
			{
				x += movx;
				z += movz;
			}
		}

		//左が押されていたら向いている方向を左に９０度変更する
		if ((EdgeInput & PAD_INPUT_LEFT) != 0)
		{
			if (Muki == 0)
			{
				Muki = 3;
			}
			else 
			{
				Muki--;
			}
		}

		//右が押されていたら向いている方向を右に９０度変更する
		if ((EdgeInput & PAD_INPUT_RIGHT) != 0)
		{

		}
	
		
	}

}