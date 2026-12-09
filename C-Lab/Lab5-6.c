#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x)*(x))
int main(void){
    float r;
    printf("Enter radius: ");
    scanf("%f",&r);
    printf("Area = %.2f\n",PI * SQUARE(r));
    return 0;
}