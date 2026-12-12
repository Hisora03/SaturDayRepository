#pragma once
#include"DxLib.h"
namespace Config
{
	//フルスクリーン
	constexpr int SCREEN_WIDTH = 1280;
	constexpr int SCREEN_HEIGHT = 720;
	//プレイエリア（X:左右:Y上下:Z奥行き）
	constexpr int WALL_LEFT = -600.0f;
	constexpr int WALL_RIGHT = 600.0f;
	constexpr int WALL_TOP = 330.0f;
	constexpr int WALL_BOTTOM = -340.0f;
	//ブロック配置
	constexpr int BLOCK_COLUMN = 10;
	constexpr int BLOCK_ROW = 5;
	constexpr float BLOCK_WIDTH = 100.0f;
	constexpr float BLOCK_HEIGHT = 28.0f;
	constexpr float BLOCK_DEPTH = 40.0f;
	constexpr float BLOCK_START_X = -495.0f;
	constexpr float BLOCK_START_Y = 190.0f;
	constexpr float BLOCK_SPACE_X = 110.0f;
	constexpr float BLOCK_SPACE_Y = 38.0f;
	//バー
	constexpr float BAR_WIDTH = 180.0f;
	constexpr float BAR_HEIGHT = 20.0f;
	constexpr float BAR_DEPTH = 50.0f;
	constexpr float BAR_Y = -270.0f;
	constexpr float BAR_SPEED = 650.0f;
	//ボール
	constexpr float BALL_RADIUS = 12.0f;
	constexpr float BALL_SPEED = 420.0f;
	constexpr float BALL_START_Y = -210.0f;
	//ボールのカラー
	constexpr int BALL_COLOR_R = 255;
	constexpr int BALL_COLOR_G = 230;
	constexpr int BALL_COLOR_B = 80;
	//バーの色
	constexpr int BAR_COLOR_R = 70;
	constexpr int BAR_COLOR_G = 180;
	constexpr int BAR_COLOR_B = 255;
	//ブロックの色
	constexpr int BLOCK_COLOR_R = 255;
	constexpr int BLOCK_COLOR_G = 100;
	constexpr int BLOCK_COLOR_B = 90;
	//光沢（スペキュラ）の色
	constexpr int SPECULAR_COLOR_R = 255;
	constexpr int SPECULAR_COLOR_G = 255;
	constexpr int SPECULAR_COLOR_B = 255;
	//カラーの取得
	inline unsigned int GetBallColor()
	{
		return GetColor(BALL_COLOR_R, BALL_COLOR_G, BALL_COLOR_B);
	}

	inline unsigned int GetBarColor()
	{
		return GetColor(BAR_COLOR_R, BAR_COLOR_G, BALL_COLOR_B);
	}

	inline unsigned int GetBlockColor()
	{
		return GetColor(BLOCK_COLOR_R, BLOCK_COLOR_G, BLOCK_COLOR_B);
	}

	inline unsigned int GetSpecularColor()
	{
		return GetColor(SPECULAR_COLOR_R, SPECULAR_COLOR_G, SPECULAR_COLOR_B);
	}
}
