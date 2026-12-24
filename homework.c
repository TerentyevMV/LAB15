#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <time.h>

#define YEARS 10
#define DAYS 32          
#define WINDOW 7         

int main(void) {

    setlocale(LC_ALL, ".UTF-8");
    static int temp[YEARS][DAYS];

    srand((unsigned)time(NULL));

    for (int y = 0; y < YEARS; y++) {
        for (int d = 0; d < DAYS; d++) {
            temp[y][d] = 15 + rand() % 21;   
        }
    }

    
    printf("Температура за 10 лет (15.07 - 15.08):\n");
    for (int y = 0; y < YEARS; y++) {
        printf("Год %2d: ", y + 1);
        for (int d = 0; d < DAYS; d++) {
            printf("%2d ", temp[y][d]);
        }
        printf("\n");
    }

    
    long best_sum = -1;
    int best_year = -1;
    int best_start = -1;

    for (int y = 0; y < YEARS; y++) {
        
        long window_sum = 0;
        for (int d = 0; d < WINDOW; d++) {
            window_sum += temp[y][d];
        }

        for (int start = 0; start <= DAYS - WINDOW; start++) {
            if (start > 0) {
                window_sum += temp[y][start + WINDOW - 1] - temp[y][start - 1];
            }
            if (window_sum > best_sum) {
                best_sum = window_sum;
                best_year = y;
                best_start = start;
            }
        }
    }

    printf("\nНаиболее тёплые 7 дней подряд:\n");
    printf("Год: %d\n", best_year + 1);
    printf("Период (дни с 15 июля, начиная с 0): %d..%d\n",
        best_start, best_start + WINDOW - 1);

    
    int start_day = best_start;
    int end_day = best_start + WINDOW - 1;

    printf("Даты: ");
    if (start_day < 17) {
        printf("%d июля", 15 + start_day);
    }
    else {
        printf("%d августа", start_day - 17 + 1);
    }
    printf(" - ");
    if (end_day < 17) {
        printf("%d июля", 15 + end_day);
    }
    else {
        printf("%d августа", end_day - 17 + 1);
    }
    printf("\n");

    printf("Температуры: ");
    for (int d = best_start; d < best_start + WINDOW; d++) {
        printf("%d ", temp[best_year][d]);
    }
    printf("\nСумма: %ld\n", best_sum);

    return 0;
}