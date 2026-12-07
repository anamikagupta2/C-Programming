#include<stdio.h>
int main()
{
    int n,count=0,rev=0,r,temp;
    scanf("%d",&n);
    temp=n;
    while(temp>0)
    {
        r=temp%10;
        rev=rev*10+r;
        count++;
        temp=temp/10;
    }
    printf("Digits = %d\n",count);
    printf("Reverse = %d",rev);

    return 0;
}