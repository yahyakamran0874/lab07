#include <stdio.h>

#define STUDENTS_COUNT 10

int main(){
    int grades[STUDENTS_COUNT] = {0};
    for(int i = 0; i < STUDENTS_COUNT; ++i){
        int input;
        do{
            printf("Enter Grade of Student No.%02d: ", i+1);
            scanf("%d", &input);
            if(input < 0 || input > 100){
                printf("ERROR: Invalid Grade, Try Again\n");
            }
        }while(input < 0 || input > 100);
        grades[i] = input;
    }

    int sum = 0;
    int lowest_index = 0;
    int lowest = grades[lowest_index];
    int highest_index = 0;
    int highest = grades[highest_index];

    printf("INFO: Displaying Grades of %d Students\n", STUDENTS_COUNT);
    printf("S.No\tGrade\n");
    for(int i = 0; i < STUDENTS_COUNT; ++i){
        printf("%2d\t%3d\n", i+1, grades[i]);
        sum += grades[i];
        if(highest < grades[i]){
            highest = grades[i];
            highest_index = i;
        }
        if(lowest > grades[i]){
            lowest = grades[i];
            lowest_index = i;
        }
    }
    int avg = sum/STUDENTS_COUNT;

    printf("INFO: Printing Statistics\n");
    printf("Average: %d\n", avg);
    printf("Min: %d S.No: %d\n", lowest, lowest_index+1);
    printf("Max: %d S.No: %d\n", highest, highest_index+1);

    printf("INFO: Modifing Lowest Score\nGiving extra 5 marks\n");
    grades[lowest_index] += 5;

    printf("INFO: Displaying Updated Grades Students\n");
    printf("S.No\tGrade\n");
    for(int i = 0; i < STUDENTS_COUNT; ++i){
        printf("%2d\t%3d\n", i+1, grades[i]);
    }
    return 0;
}
