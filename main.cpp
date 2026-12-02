#include<iostream>
#include<conio.h>
#include<windows.h>
#include<deque>

#include"Head.h"

//按 Q 退出

int main()
{
	Snake s;
	std::cout << "按 Q 退出" << std::endl;
	char KEY;
	int count = 0;

	int Screen_w = 20;
	int Screen_h = 20;
	GetConsoleSize(Screen_w, Screen_h);//获取屏幕宽 高

	Coordinate food(20, 20);//食物位置


	while (1)
	{
		
		KEY = ReceiveKey();
		if (KEY == 'Q' || KEY == 'q')
		{
			break;
		}
		else
		{
			if (KEY != '\0')
			{
				UseKey(KEY, s.Dir);//更改蛇方向	
			}
		}
		bool live = true;
		live = s.Snake_Move(Screen_w, Screen_h,food.x,food.y);//蛇移动
		//std::cout << "X坐标 ： " << s.Snake_X << "Y坐标 ： " << s.Snake_y << std::endl;
		
		//std::cout << "宽 ： " << Screen_w << "高 ： " << Screen_h << std::endl;
		if (!live)
		{
			system("cls");
			std::cout << "YOU DEAD";
			break;
		}

		SetPos(food.x,food.y);//设置光标坐标
		std::cout << "*";

		for(int i=0;i<s.body.size();i++)
		{
			SetPos(s.body[i].x, s.body[i].y);//设置光标坐标
			if(i==0)
			{
				std::cout << "O";
			}
			else
			{
				std::cout << 'o';
			}

		}


		
		Sleep(40);
		system("cls");
	}
}