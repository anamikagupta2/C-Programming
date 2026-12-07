#include <stdio.h>
struct Employee
{
    int id;
    char name[20];
};
int main()
{
    struct Employee e[5];
    int i;
    for(i=0;i<5;i++)
    {
        printf("Enter Id and Name: ");
        scanf("%d%s",&e[i].id,e[i].name);
    }
    printf("\nEmployee Details:\n");
    for(i=0;i<5;i++)
    {
        printf("%d %s\n",e[i].id,e[i].name);
    }
    return 0;
}
