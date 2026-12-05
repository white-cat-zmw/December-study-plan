#include"Game.h"

#include<iostream>
#include<conio.h>
#include<windows.h>
#include<deque>

Game::Game()
	:s(), KEY(), count(0)
{
	speed = 200;
	IsPause = false;
	GetConsoleSize(Screen_w, Screen_h);//获取屏幕宽 高
	f.SpawnFood(Screen_w, Screen_h, s.body);
}

void Game::Draw()
{
	SetPos(f.coor.x, f.coor.y);//画食物
	std::cout << "*";


	for (int i = 0;i < s.body.size();i++)//画蛇
	{
		SetPos(s.body[i].x, s.body[i].y);
		if (i == 0)
		{
			std::cout << "O";
		}
		else
		{
			std::cout << 'o';
		}
	}

	SetPos(0, 0);//得分UI
	std::cout << "按 Q 退出" << std::endl;
	std::cout << "COUNT IS " << count;

}


void Game::Run()
{
	while (1)
	{
		

		KEY = ReceiveKey();
		if (KEY == 'Q' || KEY == 'q')
		{
			break;
		}
		else if (KEY == 'P' || KEY == 'p')
		{
			IsPause = (!IsPause);
		}
		else
		{
			if (KEY != '\0')
			{
				UseKey(KEY, s.Dir);//更改蛇方向	
			}
		}
		if (IsPause)
		{
			
			SetPos(10, 10);
			std::cout << "PAUSED";
			continue;
		}

		int state = 1;
		state = s.Snake_Move(Screen_w, Screen_h, f.coor.x, f.coor.y);//蛇移动

		if (state == 0)
		{
			system("cls");
			std::cout << "YOU DEAD";
			break;
		}
		else if (state == 1)
		{

		}
		else if (state == 2)
		{
			count++;
			f.SpawnFood(Screen_w, Screen_h, s.body);
		}

		Draw();
		Sleep(speed);
		system("cls");

	}
}