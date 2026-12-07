#include <stdio.h>
int main()
{
    int a[10]={1,2,3,2,5,6,3,8,9,1};
    int i,j;
    printf("Duplicate Elements:\n");
    for(i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
        {
            if(a[i]==a[j])
            {
                printf("%d ",a[i]);
                break;
            }
        }
    }
    return 0;
}
