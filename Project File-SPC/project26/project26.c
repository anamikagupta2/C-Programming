#include <stdio.h>
struct Student
{
    int roll;
    char name[20];
};
int main()
{
    struct Student s[2];
    for(int i=0;i<2;i++)
    {
        printf("Enter Roll and Name: ");
        scanf("%d%s",&s[i].roll,s[i].name);
    }
    printf("\nStudent Details:\n");
    for(int i=0;i<2;i++)
    {
        printf("%d %s\n",s[i].roll,s[i].name);
    }
    return 0;
}

