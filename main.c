#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "funcs.h"

/*
Математичний рівень:
Обробка двох одновимірних масивів A та B заданої довжини:
обчислення середнього і мінімуму для A та максимуму для B.

Алгоритмічний рівень:
1. Налаштувати кодування консолі для коректного відображення тексту.
2. Запитати у користувача довжину масивів і перевірити її коректність.
3. Виділити динамічну пам'ять під A та B і перевірити вказівники на NULL.
4. Заповнити масиви за формулами та вивести їх на екран.
5. Викликати функції обчислення характеристик і вивести результати.
6. Звільнити виділену пам'яті перед виходом.

Програмний рівень:
Функція main() працює з динамічною пам'яттю через malloc() та free(),
використовує змінні double average_value, unsigned int min_value,
float max_value та викликає функції з funcs.h.
*/
int main(void)
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int raw_n;
    unsigned int Size;

    printf("Введіть розмір динамічних масивів: ");
    if (scanf("%d", &raw_n) != 1 || raw_n <= 0)
    {
        printf("Помилка: розмір має бути додатним цілим числом.\n");
        return 1;
    }

    Size = (unsigned int)raw_n;

    unsigned int *A = (unsigned int *)malloc(Size * sizeof(unsigned int));
    float *B = (float *)malloc(Size * sizeof(float));

    if (A == NULL || B == NULL)
    {
        printf("Помилка виділення динамічної пам'яті.\n");
        free(A);
        free(B);
        return 1;
    }

    fill_int_array(A, Size);
    fill_float_array(B, Size);

    printf("\n--- Початкові масиви ---\n");
    print_int_array(A, Size);
    print_float_array(B, Size);

    double average_value = mean_value(A, Size);
    unsigned int min_value = find_min(A, Size);
    float max_value = find_max(B, Size);

    printf("\n--- Результати обчислень ---\n");
    printf("Середнє значення масиву A: %.2lf\n", average_value);
    printf("Мінімальне значення масиву A: %u\n", min_value);
    printf("Максимальне значення масиву B: %.2f\n", max_value);

    free(A);
    free(B);

    return 0;
}
