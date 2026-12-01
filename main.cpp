#include<iostream>
#include<conio.h>
#include<windows.h>

#include"Head.h"

//按 Q 退出

int main()
{
	Snake_Head s;
	std::cout << "按 Q 退出" << std::endl;
	char KEY;
	int count = 0;

	int Screen_w = 20;
	int Screen_h = 20;
	GetConsoleSize(Screen_w, Screen_h);//获取屏幕宽 高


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
		s.Snake_Move(Screen_w, Screen_h);//蛇移动
		//std::cout << "X坐标 ： " << s.Snake_X << "Y坐标 ： " << s.Snake_y << std::endl;
		
		//std::cout << "宽 ： " << Screen_w << "高 ： " << Screen_h << std::endl;
		SetPos(s.Snake_X, s.Snake_y);//设置光标坐标
		
		std::cout << 'O' << std::endl;


		
		Sleep(400);
		system("cls");
	}
}