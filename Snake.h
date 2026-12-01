#pragma once
#include"Dirction.h"

class Snake_Head
{
public:
	DIR Dir;
	int Snake_X;
	int Snake_y;
	int Snake_length;

public:
	Snake_Head();
	void Snake_Move(int Map_Width, int Map_Height);
};