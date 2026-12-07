#include <stdio.h>
#include <string.h>
int main()
{
    char str1[50]="Hello";
    char str2[50]="World";
    printf("Length = %lu\n", strlen(str1));
    strcat(str1,str2);
    printf("Concatenation = %s\n", str1);
    strcpy(str2,"C Programming");
    printf("Copy = %s\n", str2);
    printf("Compare = %d\n",
           strcmp("ABC","ABC"));
    return 0;
}
