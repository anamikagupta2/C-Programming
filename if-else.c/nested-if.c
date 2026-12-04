#include <stdio.h>
int main()
{
    int age = 18;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
    if(age >= 18)
    {
        if(citizenship == 'Y' || citizenship == 'y'){
        printf("eligible to vote");
    }else{
        printf("not a citizen to vote");
    }
    }else{
        printf("not eligible to vote");
    }
}