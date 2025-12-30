#include<stdio.h>
#include<string.h>
int main()
{
    char name[40];
    printf("Enter the name :");
    gets(name);
    int length=strlen(name);
    printf("The length of the given name is : %d",length);

return 0;
}
