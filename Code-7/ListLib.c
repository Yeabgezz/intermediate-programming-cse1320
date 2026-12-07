/* ListLib-Template */

#include "ListLib.h"


///* add return type */ void AddDrawCommandToList(/* Add parameters */)
void AddDrawCommandToList(char, char DC[], NODE**)
{
	NODE **LinkedListHead;

	/* declare pointers of type NODE named TempPtr and NewNode */
	NODE *TempPtr;
	NODE *NewNode;

	/* malloc a new node and assign the Letter and the DrawCommand */
	NewNode = malloc(sizeof(node));
	NewNode-> node_char = Letter;
	NewNode-> DC = malloc(sizeof(DC));
	strcpy(NewNode-> DC,DC);
	NewNode->next_ptr = NULL;

	/* If the LinkedListHead is NULL, then give it the address of the new node */
	if (*LinkedListHead == NULL)
	{
		*LinkedListHead = NewNode;
	}
	/* Else traverse to the end of the linked list and add the new node */
	else
	{
		TempPtr = *LinkedListHead;
		while (TempPtr->next_ptr != NULL)
		{
			TempPtr = TempPtr->next_ptr;
		}
		TempPtr -> next_ptr = NewNode;
	}
}

///* add return type */ FindLetter(/* Add parameters */)
NODE *FindLetter(NODE *LinkedListHead, char Letter, char DC[])
{
	NODE *TempPtr;
	TempPtr = LinkedListHead;

	/* while traversing the linked list */
	while(TempPtr->next_ptr)
	{
		//if (Letter from node is the Letter passed into the function)
		if (TempPtr->node_Letter == Letter)
		{
			/* copy the DrawCommand from the node into passed parameter */
			strcpy(DC, TempPtr -> command);
		
			/* return the next pointer stored in TempPtr */
			TempPtr = TempPtr->next_ptr;
		}
	}
	/* return TempPtr */
	return TempPtr;
}
