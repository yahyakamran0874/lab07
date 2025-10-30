#include <stdio.h>

#define SIZE 10
#define LEN(XS) (sizeof(XS)/sizeof(XS[0]))

int main(){
    int nums[SIZE] = {34, 78, 81, 72, 91, 93, 67, 88, 56, 21};

    printf("Unsorted Array\n");
    for(int i = 0; i < SIZE; ++i){
        printf("%d\t", nums[i]);
    }
    printf("\n");

    // Sorting array
    int sorted = 0;
    while(!sorted){
        sorted = 1;
        for(int i = 0 ; i < (SIZE - 1); ++i){
            if(nums[(i + 1)] < nums[i]){
                int temp = nums[i];
                nums[i] = nums[i + 1];
                nums[i + 1] = temp;
                sorted = 0;
            }
        }
    }
    printf("Sorted Array\n");
    for(int i = 0; i < SIZE; ++i){
        printf("%d\t", nums[i]);
    }
    printf("\n");

    int len = LEN(nums);
    if(len % 2 == 0){
        printf("The Medians are %d and %d\n", nums[(len/2) - 1], nums[((len/2) + 1) - 1]);
    }else{
        printf("The Median is %d\n", nums[(len + 1)/2]);
    }

}
