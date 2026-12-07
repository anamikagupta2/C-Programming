#include<stdio.h>
int main()
{
    int a=10,b=5;
    printf("Addition = %d\n",a+b);
    printf("Greater = %d\n",a>b);
    printf("Logical AND = %d\n",(a>b)&&(b>0));
    printf("Bitwise AND = %d\n",a&b);

    return 0;
}