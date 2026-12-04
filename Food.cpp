#include "Food.h"

Food ::Food()
	:coor(Coordinate(10, 10))
{
}
int Food::GetRandom(int max)
{
	static std::random_device rd;//生成随机数种子
	static std::mt19937 gen(rd());//随机数引擎
	std::uniform_int_distribution<int> dist(0, max - 1);
	return dist(gen);
}
//生成食物函数
// 地图宽 地图高 蛇身deque
void Food::SpawnFood(int MapWidth, int MapHeight,const std::deque<Coordinate>& body)
{
	bool valid = true;
	while (valid)
	{
		valid = false;
		coor.x = GetRandom(MapWidth);
		coor.y = GetRandom(MapHeight);
		for (const auto& part : body)
		{
			if (coor.x == part.x && coor.y == part.y)
			{
				valid = true;
				break;
			}
		}
	}
	
}