#include"Input.h"

#include<conio.h>

//接收键盘输入，包括方向键，不阻塞程序运行
char ReceiveKey()
{
	int key;
	if (!_kbhit())
	{
		return '\0';
	}
	key = _getch();
	if (key == 0 || key == 0xE0)
	{
		key = _getch();
		switch (key)
		{
			case 72: return 'w';
			case 75: return 'a';
			case 77: return 'd';
			case 80: return 's';
			default: return '\0';
		}
	}
	return static_cast<char>(key);
}
//根据输入改变方向
//key :输入     dir: 方向
void UseKey(char key,DIR& dir)
{
	switch(key)
	{
		case 'w':
		case 'W':
			if (dir == DIR::Left || dir == DIR::Right)
			{
				dir = DIR::Up;
			}
			break;
		case 'a':
		case 'A':
			if (dir == DIR::Up || dir == DIR::Down)
			{
				dir = DIR::Left;
			}
			break;
		case 's':
		case 'S':
			if (dir == DIR::Left || dir == DIR::Right)
			{
				dir = DIR::Down;
			}
			break;
		case 'd':
		case 'D':
			if (dir == DIR::Up || dir == DIR::Down)
			{
				dir = DIR::Right;
			}
			break;
	
		default:
			break;
	}
}