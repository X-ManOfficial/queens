#include <stdio.h>
#include "queens.h"
#include "backtracking.h"

void Backtracking(int i) {                                             // лекция, слайд 21; i — строка, j — столбец
    for (int j = 0; j < k; j++)                                        // столбцы текущей строки
        if (S[j] == 0 && R[i - j + 15] == 0 && L[i + j] == 0) {        // все три линии свободны?
            S[j] = 1;                                                  // занимаем столбец
            R[i - j + 15] = 1;                                         // занимаем диагональ "/"
            L[i + j] = 1;                                              // занимаем диагональ "\"
            Q[i] = j;                                                  // в строке i ферзь в столбце j
            if (i == k - 1) {                                          // последняя строка — решение собрано
                count++;
                if (show == 'y' || show == 'Y') {
                    printf("Solution %d:\n", count);
                    for (int a = 0; a < k; a++) {
                        for (int b = 0; b < k; b++)
                            printf("%c ", b == Q[a] ? 'Q' : '-');
                        printf("\n"); }
                    printf("\n"); } }
            else
                Backtracking(i + 1);                                   // спуск в следующую строку
            S[j] = 0;                                                  // откат: освобождаем столбец
            R[i - j + 15] = 0;                                         // освобождаем "/"
            L[i + j] = 0; } }                                          // освобождаем "\"