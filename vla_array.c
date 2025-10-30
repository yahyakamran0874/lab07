#include <stdio.h>

int main(){
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);
    int array[size];

    printf("Enter Values\n");
    for(int i = 0; i < size; ++i){
        printf("%d: ", i);
        scanf("%d", &array[i]);
    }

    printf("INFO: Display Array\n");
    for(int i = 0; i < size; ++i){
        printf("%d: %d\n", i, array[i]);
    }

    int input;
    printf("Enter index of element you want to update: ");
    scanf("%d", &input);
    if(input >= 0 && input < size){
        int i = input;
        printf("Change %d -> ", array[i]);
        scanf("%d", &input);
        array[i] = input;
    }else {
        printf("Index out of bound\n");
    }

    printf("INFO: Display Array\n");
    for(int i = 0; i < size; ++i){
        printf("%d: %d\n", i, array[i]);
    }
}
