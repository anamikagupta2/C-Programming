#include <stdio.h>
struct Distance
{
    int feet;
    int inch;
};
int main()
{
    struct Distance d1,d2,sum;
    printf("Enter First Distance (feet inch): ");
    scanf("%d%d",&d1.feet,&d1.inch);
    printf("Enter Second Distance (feet inch): ");
    scanf("%d%d",&d2.feet,&d2.inch);
    sum.feet=d1.feet+d2.feet;
    sum.inch=d1.inch+d2.inch;
    printf("Total Distance = %d feet %d inch",
           sum.feet,sum.inch);
    return 0;
}