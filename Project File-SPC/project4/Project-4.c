#include<stdio.h>

int main()
{
    char name[30];
    int age;
    float m1,m2,m3;

    printf("Enter Name: ");
    scanf("%s",name);

    printf("Enter Age: ");
    scanf("%d",&age);

    printf("Enter Marks: ");
    scanf("%f%f%f",&m1,&m2,&m3);

    printf("\nName = %s",name);
    printf("\nAge = %d",age);
    printf("\nMarks = %.2f %.2f %.2f",m1,m2,m3);

    return 0;
}