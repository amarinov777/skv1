#include <conio.h>
#include <stdio.h>
#include <locale.h>
void main(void)
{
	setlocale(LC_ALL, "RUS");
	int k, year;
	printf("ââåäèòå ïîðÿäêîâûé íîìåð äíÿ â ãîäó, êîòîðûé íà÷èíàåòñÿ ñ ÷åòâåðãà (1-365):\n");
	scanf_s("%i", &k);
	printf("ââåäèòå ãîä:\n");
	scanf_s("%i", &year);
	if (k > 365 || k < 1)
		printf("îøèáêà ââîäà");
	else
	{
		if (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0))
			printf("ïðîãðàììà ðàáîòàåò òîëüêî ñ íåâèñîêîñíûìè ãîäàìè.");
		else
		{
			for (int y1 = 2037; y1 > 0; y1 -= 11)
			{
				int n = 0;
				n++;
				if (n % 4 == 0)
					y1 -= 6;

				switch (k % 7)
				{
				case 0:
					printf("ñðåäà");
					break;
				case 1:
					printf("÷åòâåðã");
					break;
				case 2:
					printf("ïÿòíèöà");
					break;
				case 3:
					printf("ñóááîòà");
					break;
				case 4:
					printf("âîñêðåñåíüå");
					break;
				case 5:
					printf("ïîíåäåëüíèê");
					break;
				case 6:
					printf("âòîðíèê");
					break;
				default:
					printf("îøèáêà ââîäà");
				}
			}
		}
	}
	//we created a program that determines the day of the week
	//fsfdghjk
	//some words
	_getch();
}
