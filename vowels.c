#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

int main(){
    char string[MAX_SIZE];
    printf("Enter any string: ");
    fgets(string, sizeof(string), stdin);
    int len = strlen(string);
    for(int i = 0; i < len; ++i){
        switch(string[i]){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                string[i] = string[i] - 32;
        }
    }
    fputs(string, stdout);
}
