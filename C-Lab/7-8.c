#include <stdio.h>
int main(void){
    char name[55];
    int age;
    float m1,m2,m3;
    printf("Name: ");
    scanf("%s[^\n]",&name);
    printf("Age: ");
    scanf("%d",&age);
    printf("Marks in three subject: ");
    scanf("%f %f %f",&m1,&m2,&m3);

    printf("\n%-10s: %s\n%-10s: %d\n","Name",name,"Age",age);
    printf("%-10s: %.2f %.2f %.2f\n","Marks",m1,m2,m3);
    printf("%-10s: %.2f\n","Total",m1+m2+m3);
    return 0;
}