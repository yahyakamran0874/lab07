#include <stdio.h>
#include <string.h>

#define STR_BUFFER_SIZE 20

int main(){
    int count = 0;
    char needle;
    char string[STR_BUFFER_SIZE];
    printf("Enter any string: ");
    fgets(string, STR_BUFFER_SIZE, stdin);
    printf("Enter character whose occurence you want to see: ");
    scanf("%c", &needle);

    int len = strlen(string);
    for(int i = 0; i < len; ++i){
        if(string[i] == needle){
            count++;
        }
    }
    if(count != 0){
        printf("The %c occurs %d times in: %s\n", needle, count, string);
    }else{
        printf("The %c doesnot occur in: %s\n", needle, string);
    }
}
