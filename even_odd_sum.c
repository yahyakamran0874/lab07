#include <stdio.h>

int main(){
    int odd_sum = 0, even_sum = 0, odd_count = 0, even_count = 0;
    int arr[10] = {3 , 5 , 6 , 8 , 2, 1, 15, 9, 13, 72};
    //Even Sum = 88 Odd Sum = 46
    for(int i = 0; i < 10; ++i){
        if(arr[i] % 2 == 0){
            even_sum += arr[i];
            even_count++;
        }else{
            odd_sum += arr[i];
            odd_count++;
        }
    }
    if(even_count == 0 && odd_count != 0){
        printf("No Even Numbers in the list\n");
        printf("Odd Sum => %d\n", odd_sum);
    }else if (odd_count == 0 && even_count != 0) {
        printf("No Odd Numbers in the list\n");
        printf("Even Sum => %d\n", even_sum);
    }else {
        if(even_count == 0 && odd_count == 0){
            printf("List is Empty\n");
        }
        else {
            printf("Even Sum => %d\nOdd  Sum => %d\n", even_sum, odd_sum);
        }
    }
    return 0;
}
