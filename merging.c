#include <stdio.h>

#define SIZE_ONE 3
#define SIZE_TWO 5

int main(){
    int arr1[SIZE_ONE];
    int arr2[SIZE_TWO];
    int merged_arr[SIZE_ONE+SIZE_TWO] = {0};
    printf("Enter Elements of First Array\n");
    for(int i = 0; i < SIZE_ONE; ++i){
        printf("%d: ", i);
        scanf("%d", &arr1[i]);
    }

    printf("Enter Elements of Second Array\n");
    for(int i = 0; i < SIZE_TWO; ++i){
        printf("%d: ", i);
        scanf("%d", &arr2[i]);
    }

    printf("INFO: Merging\n");
    for(int i = 0; i < SIZE_ONE + SIZE_TWO; ++i){
        if(i < SIZE_ONE){
            merged_arr[i] = arr1[i];
        }else {
            merged_arr[i] = arr2[i - SIZE_ONE];
        }
    }

    printf("Printed Final Array\n");
    for(int i = 0; i < SIZE_ONE + SIZE_TWO; ++i){
        printf("%d: %2d\n",i , merged_arr[i]);
    }

    return 0;
}
