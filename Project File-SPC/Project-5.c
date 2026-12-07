#include<stdio.h>
int main()
{
    int age=18;
    float marks=89.5;
    char grade='A';

    const int YEAR=2026;

    printf("Age = %d\n",age);
    printf("Marks = %.1f\n",marks);
    printf("Grade = %c\n",grade);
    printf("Year = %d",YEAR);

    return 0;
}