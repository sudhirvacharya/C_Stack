/*
 ============================================================================
 Name        : string.c
 Author      : sudheer
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */


#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <stdint.h>

typedef struct node{
	int data;
	struct node *next_node;
}__attribute__((packed)) node_s; //tells the compiler not to add padding between members of a struct.

node_s *__top = NULL;

void push(int data){
	node_s *node =(node_s*)malloc(sizeof(node_s));

	if(!node)
	{
		printf("mmeory allocation failed \n");

	}

	node->data = data;
	node->next_node=__top;

	__top =node;


}



void printstack()
{
	for(node_s *node=__top ; node !=NULL ;node =node->next_node)
	{
		printf(" %d --> \n", node->data);
	}
	//printf("{}")

}

void peek() //value at the top
{
	if(__top)
	printf(" peek data %d: \n", __top->data);
	else
		printf("stack is empty \n");

}

void pop(){//conusme means destroy
	if(__top)
	{
		printf(" peek from pop function data %d: \n", __top->data);
		node_s *victim=__top;

		__top= __top->next_node;
		free(victim);

	}
	else
	{
		printf("stack is empty \n");
	}
}
int main(void) {
	peek();
	push(101); ///pushing into the stack first  LAST IN FIRST OUT ,
	push(102);
	peek();
	push(103);
	peek();
	printstack();
	pop();
	printstack();
	pop();
	printstack();
	pop();

	return EXIT_SUCCESS;
}









