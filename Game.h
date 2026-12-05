#pragma once
#include"Snake.h"
#include "Food.h"
#include "Console.h"
#include"Input.h"

class Game
{
private:
	Snake s;//蛇
	char KEY;//输入按键
	int count;//分数
	int Screen_w;//屏幕的宽
	int Screen_h;//屏幕的高
	Food f;//食物
	int speed;//速度
	bool IsPause;//暂停标志位

public:
	Game();
	void Draw();
	void Run();

};