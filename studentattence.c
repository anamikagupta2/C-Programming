#include<stdio.h>
int main(){
    int days,attendance,count=0;
    float percantage;
    scanf("%d",&days);
    for(int i=1;i <= days;i++){
        scanf("%d",&attendance);
        if(attendance == 1){
          //printf("%d",++count);
          count++;
        }

    }
    percantage = count*100/days;
    printf("Present: %d, percantage: %.2f",count,percantage);
    return 0;
}