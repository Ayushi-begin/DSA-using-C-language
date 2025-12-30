#include<stdio.h>
#include<string.h>
#define MAX 200

typedef struct stack{
 char data[MAX];
 int top;	
}stack;

int reversestring(stack *s)
{
 printf("The reverse of the string is :-\n");
 do{
 	printf("%c",s->data[s->top]);
 	s->top--;
 }while(s->top!=-1);
 
}

int main()
{  
	stack s;
	s.top=-1;
	int i;
    printf("Enter the string :-\n");
	do{ 
	    s.top++;
		scanf("%c",s.data[s.top]);
		printf("To continue to fill the stack enter 1 and to end the filling enter 0.");
		scanf("%d",&i);
	}while(i!=0);
	reversestring(&s);
	
	return 0;
	
}
