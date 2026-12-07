#include <stdio.h>
int main()
{
    auto int a = 10;
    static int b = 20;
    register int c = 30;
    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
    return 0;
}	
