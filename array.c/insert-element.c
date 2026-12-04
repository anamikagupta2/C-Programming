#include<stdio.h>
int main()
{
  int myarray[100],n,i,sum=0,max=0,newElement,position,j;
    scanf("%d",&n);
    printf("\n================\n");
    for(i=0;i<=n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("\n================\n");
    scanf("%d %d",&newElement,&position);
    printf("\n================\n");  
    for(j=n;j>=position;j--){
        myarray[j]=myarray[j-1];
    }
    myarray[2] = newElement;
    printf("\n================\n");
    for(i=0;i<=n;i++){
        printf("%d",myarray[i]);
    }
}
