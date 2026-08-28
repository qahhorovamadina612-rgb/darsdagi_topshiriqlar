#include <stdio.h>

int main(){
    int arr[10] = {19, 29, 79, 67, 78, 89, 56, 67, 29, 10};
    int n =  sizeof(arr)/sizeof(arr[5]);

    int max = arr[0];
    int min = arr[0];

    for ( int i = 1; i < 10; i++){
        if(arr[i] > max)max = arr[i];

        if(arr[i] < min)min= arr[i];
    }
        printf("Max: %d, Min: %d\n", max, min);

            return 0;

    }