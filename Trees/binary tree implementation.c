#include<stdio.h>
#include<stdlib.h>

struct node{
	int data;
	struct node *left;
	struct node *right;
}; 

void preorder(struct node* root)
{
	if(root==NULL)
	{ return ;
	}                                              
	printf("%d  ",root->data);    
	preorder(root->left);        
	preorder(root->right);     
}

void inorder(struct node* root)
{
	if(root==NULL)
	{
	return;
	}
	inorder(root->left);
	printf("%d  ",root->data);
	inorder(root->right);
}

void postorder(struct node* root)
{
if(root==NULL)
{ 
return ;
}
    postorder(root->left);
	postorder(root->right);
    printf("%d  ",root->data);
}

struct node * create()
{
	int x;
	struct node* newnode=(struct node*)malloc(sizeof(struct node));
	printf("\nIf you don't want to add node enter the data -1\n");
	printf("Enter the data : ");
	scanf("%d",&x);
	if(x==-1)
	{return(0);}
	else
	{ newnode->data=x;
	  printf("Enter the left child of %d:-",x);
	  newnode->left=create();
	  printf("Enter the right child of %d:-",x);
	  newnode->right=create();
	 
	}
	 return newnode;
}

int main()
{
	struct node *root;
	root=NULL;
	printf("Data of the root node:-");
	root=create();
	printf("PREORDER  :- ");
	preorder(root);
	printf("\nINORDER   :- ");
	inorder(root);
	printf("\nPOSTORDER :- ");
	postorder(root);
	return 0;
}
