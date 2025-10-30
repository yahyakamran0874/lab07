#include <stdio.h>

#define SIZE 10

int main(){
    int   array[SIZE] = {1, 4, 13, 5, 75, 8, 9, 12, 17, 81};
    int r_array[SIZE];
    for(int i = 0; i < SIZE; ++i){
        r_array[i] = array[SIZE - (i + 1)];
    }
    int sum = 0;
    printf("Original Array\t\tReversed Array\n");
    for(int i = 0; i < SIZE; ++i){
        printf("array[%d] = %d\t\tarray[%d] = %d\n",
                i, array[i], i, r_array[i]);
        sum += r_array[i];
    }
    printf("Sum of Reverse Array is %d\n", sum);
    return 0;
}
