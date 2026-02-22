#include"arraylib.h"
#include<algorithm>
void sort_array(int arr[], int size, int ascending){
    if(size<=1){
        return;
    }
    for(int i=0; i<size; i++){
        for(int j=0; j<size-1-i; j++){
            if((ascending&&arr[j]>arr[j+1])||(!ascending&&arr[j]<arr[j+1])){
                std::swap(arr[j],arr[j+1]);
            }
        }
    }
}
int find_element(int arr[], int size, int element){
    for(int i=0; i<size; i++){
        if(arr[i]==element){
            return i;
        }
    }
    return -1;
}
float average(int arr[], int size){
    if(size==0){
        return 0.0f;
    }
    int sum=0;
    for(int i=0; i<size; i++){
        sum+=arr[i];
    }
    return static_cast<float>(sum)/size;
}
int max_element(int arr[], int size){
    if(size==0){
        return 0;
    }
    int max=arr[0];
    for(int i=1; i<size; i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}
int min_element(int arr[], int size){
    if(size==0){
        return 0;
    }
    int min=arr[0];
    for(int i=1; i<size; i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    return min;
}
void filter_even(int arr[], int size, int result[], int* result_size){
    *result_size=0;
    for(int i=0; i<size; i++){
        if(arr[i]%2==0){
            result[*result_size]=arr[i];
            (*result_size)++;
        }
    }
}