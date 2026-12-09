#include <stdio.h>
#define MAX_MARKS 100

int globalCount = 1;

int main(void)
{
    int roll_no = 25;
    float cgpa = 8.5f;
    char grade = 'A';
    const float PI = 3.14f;

    printf("%d %.2f %c %.2f %d\n", roll_no, cgpa, grade, PI, MAX_MARKS);
    {
        int roll_no = 99;
        printf("Inner roll_no = %d\n", roll_no);
    }
    printf("Outer roll_no = %d, global = %d\n", roll_no, globalCount);
    return 0;
}