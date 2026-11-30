
#include<iostream>
#include<conio.h>
#include<windows.h>

//按 Q 退出

int main()
{

	std::cout << "按 Q 退出" << std::endl;
	char KEY;
	int count = 0;
	while (1)
	{
		/*if(_kbhit())
		{
			KEY = _getch();
			if (KEY == 'Q' || KEY == 'q')
			{
				break;
			}
			else
			{
				std::cout << "你按的是" << KEY << std::endl;
			}
		}
		else
		{
			std::cout << count << std::endl;
			count++;
		}*/


		if (GetAsyncKeyState('Q') & 0x8000) {
			break; // 按了 Q 键，直接退出
		}
		Sleep(200);
	}
}