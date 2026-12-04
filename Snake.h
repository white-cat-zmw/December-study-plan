#pragma once
#include"Dirction.h"
#include "Coordinate.h"
#include<deque>


class Snake
{
public:
	DIR Dir;
	std::deque<Coordinate> body;
private:
	bool IsHitSelf(int head_x, int head_y);
	bool IsEatFood(int food_x, int food_y, int head_x, int head_y);
public:
	Snake();
	int Snake_Move(int Map_Width, int Map_Height, int food_x, int food_y);
};



