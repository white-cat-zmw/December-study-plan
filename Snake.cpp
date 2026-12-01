#include"Snake.h"


Snake_Head::Snake_Head()
		:Dir(DIR::Right), Snake_X(10), Snake_y(10), Snake_length(2)
{}
//蛇头移动函数
//width: 地图的宽 height：地图的高
void Snake_Head::Snake_Move(int Map_Width, int Map_Height)
{
	if (Dir == DIR::Up)
	{
		Snake_y -= 1;
		if (Snake_y < 0)
		{
			Snake_y = Map_Height-1;
		}
	}
	else if (Dir == DIR::Left)
	{
		Snake_X -= 1;
		if (Snake_X < 0)
		{
			Snake_X = Map_Width-1;
		}
	}
	else if (Dir == DIR::Down)
	{
		Snake_y += 1;
		if (Snake_y > Map_Height-1)
		{
			Snake_y = 0;
		}
	}
	else if (Dir == DIR::Right)
	{
		
		Snake_X += 1;
		if (Snake_X > Map_Width-1)
		{
			Snake_X = 0;
		}
	}
}
