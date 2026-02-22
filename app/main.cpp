#include <iostream>
#include "arraylib.h"

void print_array(int arr[], int size) {
    for (int i = 0; i < size; i++)
        std::cout << arr[i] << " ";
    std::cout << "\n";
}

int main() {
    int size;

    std::cout << "Nhap so phan tu: ";
    std::cin >> size;

    if (size <= 0) {
        std::cout << "Mang rong!\n";
        return 0;
    }

    int* arr = new int[size];

    std::cout << "Nhap cac phan tu:\n";
    for (int i = 0; i < size; i++){
        std::cin >> arr[i];
    }

    sort_array(arr, size, 1);
    print_array(arr, size);

    sort_array(arr, size, 0);
    print_array(arr, size);

    int pos=find_element(arr,size,13);
    std::cout << "Vi tri: " << pos << "\n";

    std::cout << "Average: " << average(arr, size) << "\n";

    std::cout << "Max: " << max_element(arr, size) << "\n";

    std::cout << "Min: " << min_element(arr, size) << "\n";

    int* result = new int[size];
    int result_size;
    filter_even(arr, size, result, &result_size);
    std::cout << "So chan: ";
    print_array(result, result_size);
    delete[] result;

    delete[] arr;
    return 0;
}