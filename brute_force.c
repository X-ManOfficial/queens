#include <stdio.h>
#include "queens.h"
#include "brute_force.h"

void BruteForce(void) {                                                // полный перебор по клеткам, проверка матрицей
    int Q[k][k];                                                       // матрица доски: 0 — пусто, 1 — ферзь
    int i, j = 0;
    for (i = 0; i < k * k; i++)
        Q[i / k][i % k] = 0;                                           // пустая доска — нулевой вариант счётчика
    while (j < k * k) {
        for (i = 0; i < k; i++) {                                      // в каждой строке обязан стоять ферзь
            for (j = 0; j < k && Q[i][j] == 0; j++);
            if (j == k)
                i = k; }                                               // пустая строка — вердикт в i
        if (i == k) {                                                  // все строки заняты — проверяем атаки
            for (i = 0; i < k * k; i++)                                // первая клетка пары (развёртка i)
                if (Q[i / k][i % k] == 1)
                    for (j = i + 1; j < k * k; j++)                    // вторая — любая правее или ниже
                        if (Q[j / k][j % k] == 1 &&
                            (i / k == j / k ||
                             i % k == j % k ||
                             i / k - i % k == j / k - j % k ||
                             i / k + i % k == j / k + j % k))
                            i = k * k, j = k * k;                      // бой: перешагиваем оба цикла
            if (i == k * k) {                                          // ни одной пары с боем — решение
                count++;
                if (show == 'y' || show == 'Y') {
                    printf("Solution %d:\n", count);
                    for (i = 0; i < k; i++) {
                        for (j = 0; j < k; j++)
                            printf("%c ", Q[i][j] ? 'Q' : '-');
                        printf("\n"); }
                    printf("\n"); } } }
        for (j = 0; j < k * k && Q[j / k][j % k] == 1; j++)            // двоичный одометр по клеткам
            Q[j / k][j % k] = 0;                                       // перенос: младшие единицы гаснут
        if (j < k * k)
            Q[j / k][j % k] = 1; } }                                   // зажигаем очередную клетку