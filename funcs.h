
#ifndef FUNCS_H
#define FUNCS_H

/**
 * @file funcs.h
 * @brief Інтерфейс функцій обробки динамічних масивів (ЛР 4, частина 1).
 */

void fill_int_array(unsigned int *A, unsigned int Size);
void fill_float_array(float *B, unsigned int Size);

void print_int_array(const unsigned int *A, unsigned int Size);
void print_float_array(const float *B, unsigned int Size);

double mean_value(const unsigned int *A, unsigned int Size);
unsigned int find_min(const unsigned int *A, unsigned int Size);
float find_max(const float *B, unsigned int Size);

#endif
