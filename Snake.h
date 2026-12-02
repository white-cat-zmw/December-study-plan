#pragma once
#include"Dirction.h"

#include<deque>

struct Coordinate
{
	int x;
	int y;
};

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
	bool Snake_Move(int Map_Width, int Map_Height, int food_x, int food_y);
};



