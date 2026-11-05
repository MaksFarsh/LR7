#include <stdio.h>
#include <locale.h>
#define _CRT_SECURE_NO_WARNINGS

void main() {
	setlocale(LC_ALL, "RUS");
	int num;
	puts("Нажмите цифровую клавишу");
	scanf("%d", &num);
	switch (num) {
		case 0:
			printf("Это клавиша 0", num);
			break;
		case 1:
			printf("Это клавиша 1", num);
			break;
		case 2:
			printf("Это клавиша 2", num);
			break;
		case 3:
			printf("Это клавиша 3", num);
			break;
		case 4:
			printf("Это клавиша 4", num);
			break;
		case 5:
			printf("Это клавиша 5", num);
			break;
		case 6:
			printf("Это клавиша 6", num);
			break;
		case 7:
			printf("Это клавиша 7", num);
			break;
		case 8:
			printf("Это клавиша 8", num);
			break;
		case 9:
			printf("Это клавиша 9", num);
			break;
		default:
			printf("Это не цифровая клавиша");
			break;
	}
}