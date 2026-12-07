#include<stdio.h>
int main()
{
    float u,a,t,v;
    printf("Enter u, a and t: ");
    scanf("%f %f %f",&u,&a,&t);
    v=u+a*t;
    printf("V = %.2f",v);
    return 0;
}