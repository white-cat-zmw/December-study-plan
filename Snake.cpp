#include"Snake.h"


Snake::Snake()
		:Dir(DIR::Right), body()
{
	for (int i = 0;i < 2;i++)
	{
		body.push_back(Coordinate(10 - 1 * i, 10));
	}
}
//蛇撞自己判断函数
//head_x head_y 蛇头坐标
bool Snake::IsHitSelf(int head_x, int head_y)
{
	for (int i = 0;i < body.size()-1;i++)
	{
		if (head_x == body[i].x && head_y == body[i].y)
		{
			return true;
		}
	}
	return false;
}
//蛇吃食物判断函数
//food_x food_y 食物坐标 head_x head_y 头在下一帧的坐标
bool Snake:: IsEatFood(int food_x, int food_y, int head_x, int head_y)
{
	if (head_x == food_x && head_y == food_y)
	{
		return true;
	}
	return false;
}


//蛇移动函数
//width: 地图的宽 height：地图的高
//蛇死了 return 0  蛇正常移动 return 1    蛇吃食物 return 2
int Snake::Snake_Move(int Map_Width, int Map_Height,int food_x,int food_y)
{
	Coordinate c;
	c.y = body.front().y;
	c.x = body.front().x;
	if (Dir == DIR::Up)
	{
		c.y -= 1;
		if (c.y < 0)
		{
			c.y = Map_Height-1;
		}
	}
	else if (Dir == DIR::Left)
	{
		c.x -= 1;
		if (c.x < 0)
		{
			c.x = Map_Width-1;
		}
	}
	else if (Dir == DIR::Down)
	{
		c.y += 1;
		if (c.y > Map_Height-1)
		{
			c.y = 0;
		}
	}
	else if (Dir == DIR::Right)
	{
		
		c.x += 1;
		if (c.x > Map_Width-1)
		{
			c.x = 0;
		}
	}
	if (IsHitSelf(c.x,c.y)) { return 0; }
	if (IsEatFood(food_x, food_y,c.x,c.y))
	{
		body.push_front(c);
		return 2;
	}
	body.push_front(c);
	body.pop_back();

	return 1;
}

