#pragma once
#include "Coordinate.h"

#include<random>
#include<deque>

class Food
{
public:
	Coordinate coor;

	Food();
	int GetRandom(int max);
	void SpawnFood(int MapWidth, int MapHeight,const std::deque<Coordinate>& body);


};