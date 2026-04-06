#include <stdio.h>

int main()

{
	int isRunning = 1;
	while (isRunning)
	{
		char input = _getch();
		switch (input)
		{
		case 'a': 
			printf("a°¡ ´­·È´Ù\n");
			break;
		case 'b': 
			printf("b°¡ ´­·È´Ù\n");
			break;
		case 'c': 
			printf("c°¡ ´­·È´Ù\n");
			break;
		case 27 :
			isRunning = 0;
			break;
		default : 
			printf("´Ù¸¥ Å°°¡ ´­·È´Ù\n");
			break;
		}
	}
	return 0;
}