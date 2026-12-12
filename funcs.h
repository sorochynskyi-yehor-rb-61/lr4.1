#ifndef FUNCS_H
#define FUNCS_H

/**
 * @file funcs.h
 * @brief Інтерфейс функцій обробки динамічних масивів (ЛР 4, частина 1).
 */

/**
 * @brief Заповнює цілочисловий динамічний масив за заданою формулою.
 *
 * @param A Вказівник на початок динамічного масиву типу unsigned int.
 * @param Size Кількість елементів у масиві.
 */
void fill_int_array(unsigned int *A, unsigned int Size);

/**
 * @brief Заповнює дійсний динамічний масив за заданою формулою.
 *
 * @param B Вказівник на початок динамічного масиву типу float.
 * @param Size Кількість елементів у масиві.
 */
void fill_float_array(float *B, unsigned int Size);

/**
 * @brief Виводить у консоль елементи цілочислового масиву.
 *
 * @param A Константний вказівник на початок масиву типу unsigned int.
 * @param Size Кількість елементів у масиві.
 */
void print_int_array(const unsigned int *A, unsigned int Size);

/**
 * @brief Виводить у консоль елементи дійсного масиву.
 *
 * @param B Константний вказівник на початок масиву типу float.
 * @param Size Кількість елементів у масиві.
 */
void print_float_array(const float *B, unsigned int Size);

/**
 * @brief Обчислює середнє арифметичне елементів цілочислового масиву.
 *
 * @param A Константний вказівник на початок масиву типу unsigned int.
 * @param Size Кількість елементів у масиві.
 * @return Середнє арифметичне елементів масиву типу double.
 */
double mean_value(const unsigned int *A, unsigned int Size);

/**
 * @brief Знаходить найменший елемент у цілочисловому масиві.
 *
 * @param A Константний вказівник на початок масиву типу unsigned int.
 * @param Size Кількість елементів у масиві.
 * @return Мінімальне значення елемента масиву типу unsigned int.
 */
unsigned int find_min(const unsigned int *A, unsigned int Size);

/**
 * @brief Знаходить найбільший елемент у дійсному масиві.
 *
 * @param B Константний вказівник на початок масиву типу float.
 * @param Size Кількість елементів у масиві.
 * @return Максимальне значення елемента масиву типу float.
 */
float find_max(const float *B, unsigned int Size);

#endif
