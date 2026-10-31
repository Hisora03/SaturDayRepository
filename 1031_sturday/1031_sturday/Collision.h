#pragma once
#include"Config.h"
class Collision
{
private:
	int x;
	int y;
	int width;
	int hight;
public:
	Collision();

	//矩形の位置と大きさを設定
	void Setrect(int x, int y);
	//矩形の位置だけを変更する
	void SetPosition(int x, int y);
	//矩形同士が重なっているか調べる
	bool IsHit(const Collision& other)const;
	//衝突した矩形を、指定された空き方向へ押し戻す
	void FixPositon(const Collision& block, unsigned char blockInfo);
	//Get関数

	int Getx()const;
	int Gety()const;
	int GetWidth()const;
	int GetHight()const;
	int GetRight()const;
	int GetBottom()const;
};