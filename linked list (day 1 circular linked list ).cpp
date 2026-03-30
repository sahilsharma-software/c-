#include<iostream>
using namespace std;
 class node 
 {
 	public:
 		int data;
 		node * next;
 		node(int value)
 		{
 			this ->data =value;
 			this ->next =NULL;
		}
	
 };
 void insertion(node * & tail,int element,int value)
 {
 	
 	// empty list and element is found in the list  
 	if(tail==NULL)
 	{
 		node * newNode =new node(value);
 		tail =newNode;
 		newNode ->next= newNode ;
	 }
	 // when list is not empty and element also exist in the list 
 	else
 	{
 		node * current =tail;
 		while(current ->data !=element )
 		{
 			current =current ->next;
 			
		 }
		 // element found and current is pointing to that element 
		 node * temp =new node(value);
		 temp ->next =current ->next;
		 current ->next =temp;
		 
	 }
 	
 }
 void print(node * &tail)
 {
 	node * temp =tail;
 	do
 	{
 		cout<<temp->data<<" ";
 		
	}
	while(tail->next !=temp);
 	
 	
 	
 	
 }
 void deleteNode(node * & tail,int element)
 {
 	// empty list 
 	if(tail==NULL)
 	{
 		cout<<"list is empty "<<ends;
	}
	node * prev =tail;
	node * current =prev->next;
	
	//if list has only one element
	if(current==prev)
	{
		tail =NULL;
	}
	// IF LIST HAS ELEMENT GREATER THAN 2 
	while(current->data != element)
	{
		prev =current;
		current =current ->next;
	}
	prev ->next = current ->next;
	current ->next = NULL;
	
 }
 void freeMemory ( node * & tail)
 { if (tail == NULL) {
        cout << "The list is already empty." << endl;
        return;
    }

    // Start from the first node
    node* current = tail->next;

    // Break the circular link
    tail->next = NULL;

    // Delete all nodes one by one
    while (current != NULL) {
        node* nextNode = current->next; // Save the next node
        cout << "MEMORY IS FREE FOR " << current->data << endl;
        delete current;                 // Free current node
        current = nextNode;             // Move to the next node
    }

    // Free the tail node
    cout << "MEMORY IS FREE FOR " << tail->data << endl;
    delete tail;

    // Set tail to NULL
    tail = NULL;
}
int main()
{
	node * tail =NULL;
	// starting ch list empty aaa
	insertion(tail,12,100);
	print(tail);
	deleteNode(tail,100);
	cout<<"after deletion "<<endl;
	insertion(tail ,12,120);
	print(tail);
	
	
	

	
	freeMemory(tail);

}
