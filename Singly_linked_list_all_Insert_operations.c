#include <stdio.h>
#include <stdlib.h>

struct node {
	int data ;
	struct node *next ;
};

void LinkedListTraversal(struct node *ptr)
{
	while(ptr != NULL){
		printf("Elements : %d\n",ptr -> data);
		ptr = ptr -> next ;
	}
}

//Case 1: Insert At First 

struct node *InsertAtFirst(struct node *head,int data)
{
	struct node *ptr = (struct node *)malloc(sizeof(struct node));
	ptr -> next = head ;
	ptr -> data = data ;
	return ptr ;
}

//Case 2: Insert At the index

struct node *InsertAtIndex(struct node *head,int data,int index)
{
	struct node *ptr = (struct node *)malloc(sizeof(struct node)) ;
	struct node *p = head ;
	int i = 0 ;
	while(i != index - 1){
		p = p -> next ;
		i++ ;
	}
	ptr -> data = data ;
	ptr -> next = p -> next ;
	p -> next = ptr ;
	return head ;
}

//Case 3: Insert At the End

struct node *InsertAtEnd(struct node *head,int data)
{
	struct node *ptr = (struct node *)malloc(sizeof(struct node));
	struct node *p = head ;
	while(p -> next != NULL){
		p = p -> next ;
	}
	p -> next = ptr ;
	ptr -> next = NULL ;
	return head ;
}

int main()
{
	struct node *head ;
	struct node *second ;
	struct node *third ;
	
	head = (struct node *)malloc(sizeof(struct node));
	second = (struct node *)malloc(sizeof(struct node));
	third = (struct node *)malloc(sizeof(struct node));
	
	head -> data = 7 ;
	head -> next = second ;
	
	second -> data = 26 ;
	second -> next = third ;
	
	third -> data = 17 ;
	third -> next = NULL ;
	
	head = InsertAtFirst(head,10);
	
	InsertAtIndex(head,16,3);
	
	InsertAtEnd(head,2);
	
	LinkedListTraversal(head);
	
	return 0 ;
}
