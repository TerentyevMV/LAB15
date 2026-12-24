#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int task1();
int task2();

int main() {

	setlocale(LC_ALL, ".UTF-8");

	task1();

	task2();
}

int task1() {

	double array[5][5];
	float min = 99;
	float max = 0;
	for (int j = 0; j < 5 + 1; j++) {
		if (j == 0) printf("       ");
		else printf(" %4d  ", j - 1);
	}
	printf("\n");
	for (int i = 0; i < 5; i++) {

		printf(" %4d |", i);

		for (int j = 0; j < 5; j++) {

			array[i][j] = (i + 1) + (double)rand() / RAND_MAX * (j - i);

			if (array[1][j] < min && i == 1) min = array[1][j];

			if (array[i][1] > max && j == 1) max = array[i][1];

			printf(" %4.2f |", array[i][j]);
		}
		printf("\n");
	}
	printf("\n");

	printf("Элемент во второй строке: %4.2f\n", array[1][0]);

	printf("Минимальный элемент во 2 строке: %4.2f\n", min);

	printf("Максимальный элемент во 2 столбце: %4.2f\n", max);

	printf("2 элемент в диагонали: %4.2f\n", array[1][1]);

	return 1;
}

int task2() {
	int array[7][7];

	for (int j = 0; j < 7 + 1; j++) {
		if (j == 0) printf("       ");
		else printf(" %4d  ", j - 1);
	}
	printf("\n");
	for (int i = 0; i < 7; i++) {

		printf(" %4d |", i);

		for (int j = 0; j < 7; j++) {

			array[i][j] = -10 + rand() % (10 - -10 + 1);

			printf(" %4d |", array[i][j]);
		}
		printf("\n");
	}
	printf("\n\n");

	int transp[7][7];
	for (int j = 0; j < 7 + 1; j++) {
		if (j == 0) printf("       ");
		else printf(" %4d  ", j - 1);
	}
	printf("\n");
	for (int i = 0; i < 7; i++) {

		printf(" %4d |", i);

		for (int j = 0; j < 7; j++) {

			transp[i][j] = array[j][i];

			printf(" %4d |", transp[i][j]);
		}
		printf("\n");
	}

	int accum = 0;

	for (int i = 0; i < 7; i++) if (transp[i][2] % 2 == 0) accum += transp[i][2];

	int count_row = 0;

	for (int j = 0; j < 7; j++) if (transp[0][j] == transp[0][j + 1]) count_row++;

	int count_column = 0;

	for (int i = 0; i < 7; i++) if (transp[i][0] == transp[i + 1][0]) count_row++;

	int max = 0;
	int x = 0; 
	int y = 0;
	for (int i = 0; i < 7; i++) {

		for (int j = 0; j < 7; j++) {

			if (transp[i][j] > max) {
				max = transp[i][j]; 
				x = i; 
				y = j;
			}
		}
	}

	printf("Сумма четных элементов третьего столбца: %d\n", accum);

	printf("Количество пар: %d\n", count_row);

	printf("Координаты максимального элемента: (%d; %d)\n", x, y);
}