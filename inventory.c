#include <stdio.h>

#define SIZE 10

int main(){
    int product_ids[SIZE] = {0};

    for(int i = 0; i < SIZE; ++i){
        printf("%2d: Enter 3 digits Product ID: ", i);
        scanf("%d", &product_ids[i]);
    }

    printf("Products IDs\n");
    for(int i = 0; i < SIZE; ++i){
        printf("%d: %d\n", i, product_ids[i]);
    }

    int input;
    printf("Enter Product Id you want to remove: ");
    scanf("%d", &input);

    for(int i = 0; i < SIZE; ++i){
        if(product_ids[i] == input){
            product_ids[i] = 0;
            printf("Removed Product Id - Index: %d\n", i);
        }
    }

    int shift_count = 0;
    for(int i = 0; i < (SIZE - shift_count); ++i){
        if(product_ids[i] == 0){
            shift_count++;
            for(int j = i; j < SIZE; ++j){
                product_ids[j] = product_ids[j+1];
                i--;
            }
        }
    }

    printf("Products IDs\n");
    for(int i = 0; i < (SIZE - shift_count); ++i){
        printf("%d: %d\n", i, product_ids[i]);
    }

}
