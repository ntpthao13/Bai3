#ifndef ARRAYLIB_H
#define ARRAYLIB_H

void sort_array(int arr[], int size, int ascending);
int find_element(int arr[], int size, int element);
float average(int arr[], int size);
int max_element(int arr[], int size);
int min_element(int arr[], int size);
void filter_even(int arr[], int size, int result[], int* result_size);

#endif