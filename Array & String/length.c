#include<stdio.h>
#include<string.h>
int main()
{
    char name[40];
    printf("Enter the name : ");
    gets(name);
    int lenght=strlen(name);
    printf("The lenght of the given name is : %d",name);

return 0;
}