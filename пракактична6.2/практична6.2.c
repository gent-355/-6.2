#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    srand((unsigned int)time(NULL));

    float A[10][10];
    int n, m, i, j;
    float max_sum, min_sum;
    int max_row_idx = 0, min_row_idx = 0;

    printf("Введіть кількість рядків (n) та стовпців (m) до 10: ");
    if (scanf_s("%d %d", &n, &m) != 2 || n <= 0 || n > 10 || m <= 0 || m > 10) {
        printf("Помилка розміру!\n");
        return 1;
    }

    printf("\nПочаткова матриця:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            A[i][j] = ((float)(rand() % 201) - 100) / 10.0f;
            printf("%8.1f ", A[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < n; i++) {
        float current_row_sum = 0;
        for (j = 0; j < m; j++) {
            current_row_sum += A[i][j];
        }

        if (i == 0) {
            max_sum = min_sum = current_row_sum;
        }
        else {
            if (current_row_sum > max_sum) {
                max_sum = current_row_sum;
                max_row_idx = i;
            }
            if (current_row_sum < min_sum) {
                min_sum = current_row_sum;
                min_row_idx = i;
            }
        }
    }

    printf("\nРядок з макс. сумою: %d (Сума: %.1f)", max_row_idx, max_sum);
    printf("\nРядок з мін. сумою: %d (Сума: %.1f)\n", min_row_idx, min_sum);

    for (j = 0; j < m; j++) {
        float temp = A[max_row_idx][j];
        A[max_row_idx][j] = A[min_row_idx][j];
        A[min_row_idx][j] = temp;
    }

    printf("\nМатриця після перестановки рядків:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%8.1f ", A[i][j]);
        }
        printf("\n");
    }

    system("pause");
    return 0;
}
