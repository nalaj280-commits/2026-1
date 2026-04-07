#include <stdio.h>
#include <Windows.h>

int main()
{
	char input = getch();
	int w = 0;
	while(w<10)
	{
		if (input == 'a')
		{
			break;
		}
		printf("(while)ESC를 눌러야 종료된대\n");
		input = getch();
	}
	input = getch();

	int k = 0;
	do
	{
		if (input == 'A')
		{
			break;
		}
		printf("(do while)ESC를 눌러야 종료된대\n");
		input = getch();
		k += 1;
	} while (1);

	input = getch();

	int i = 0;
	for (i=0;i<10;i=i++) //++i
	{
		if (input == 27)
		{
			break;
		}
		printf("(for)ESC를 눌러야 종료된대\n");
		input = getch();
	}

	return 0;
}