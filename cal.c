#include <stdio.h>

#define NUMS_COUNT 5

int main(){
    int nums[NUMS_COUNT] = {0};
    int result[NUMS_COUNT] = {0};
    int input;
    for(int i = 0; i < NUMS_COUNT; ++i){
        printf("%d: Enter Number: ",i+1);
        scanf("%d", &input);
        nums[i] = input;
    }
    for(int i = 0; i < NUMS_COUNT; ++i){
        result[i] = nums[i] + 10;
        result[i] = nums[i] - 5;
        result[i] = nums[i] * 2;
    }

    for(int i = 0; i < NUMS_COUNT; ++i){
        printf("(((%3d + 10) - 5) * 2) = %3d\n", nums[i], result[i]);
    }
    return 0;
}

