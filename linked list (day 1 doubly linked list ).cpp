#include<iostream>
using namespace std;
class node
{
	public:
		int data;
		node* next;
		node* prev;
		
		node(int data)
		{
		this->data =data;
		this->next =NULL;
		this->prev =NULL;
		}
};
// traversing a linked list 
 void print(node * &head)
{
   node* temp =head;
   while(temp  != NULL)
   {
   	cout<<temp->data<<ends;
   	temp=temp->next;
   }
   cout<<endl;
}
// method to find length of linked list 
int getLength(node* head)
{
	
	node * temp =head;
	int length =0;
	while(temp !=NULL)
	{
		length++;
		temp =temp ->next;
	
	}
	return length;
	
}
void insertAtHead(node * & head,int value)
{
	node * temp =new node(value);
	if(head==NULL)
	{
		head =temp;	
	}
	else
	{
	temp->next =head;
	head ->prev =temp;
	head =temp;
    }
	
}
void insertAtTail(node * & tail,int value)
{
	node * temp =new node(value);
	if(tail==NULL)
	{
		tail = temp;
		
	}
	else
	{
		tail->next =temp;
		temp ->prev =tail;
		tail =temp ;
	}
	
	
}
void insertAtPosition(node * &head,node * &tail,int value,int position)
{
	if(position==1)
	{
		insertAtHead(head,value);
		return ;
	}
	node * temp =head;
	if(temp->next==NULL)
	{
		insertAtTail(tail,value);
		return ;
	}
	
	int count =1;
	while(count < position-1   && temp ->next !=NULL)
	{
		temp =temp ->next;
		count ++;	
	}
	node * nodeToInsert = new node(value);
	
	nodeToInsert->next =temp ->next;
	temp ->next->prev =nodeToInsert;
	temp ->next = nodeToInsert;
	nodeToInsert->prev =temp ;
}
void deleteNode(node *& head,node * & tail,int position)
{
	if(head ==NULL)
	{
		cout<<"list is empty "<<endl;
		return ;
	}
	node * temp =head;
	if(position ==1)
	{
		temp ->next->prev =NULL;
		head =head ->next;
		head ->next =NULL;
		delete temp ;
	}
	else
	{
		int count =1;
		node * temp  =NULL;
		node * current =head;
		while(count< position )
		{
			temp =head;
			head =head ->next;
			count ++;
		}
		current ->prev =NULL;
		temp ->next =current->next;
		current ->next = NULL;
		
		
		delete current;
		
		 
	}
	

}
void freeMemory(node * & head)
{
	
	node * temp =head;
    while( temp !=NULL)
    {
    	cout<<"memory free for "<<ends<<temp ->data<<endl;
    	node * nextNode= temp ->next;
    	delete temp ;
    	temp =nextNode;
	}
}
int main()
{
	
	
	
	node * node1 =new node(100);
	node * head =node1;
	node * tail =node1;
	print(head);
	cout<<endl;
	int length =getLength(head);
	
	cout<<"length of list is "<<length<<endl;
	insertAtHead(head,45);
	print(head);
	cout<<"\ninsertion at tail"<<endl;
	insertAtTail(tail,50);
	print(head);
	cout<<endl;
	insertAtPosition(head,tail,56,2);
	cout<<"\n insertion at a specific position\n"<<endl;
	print(head);
	deleteNode(head,tail,2);
	cout<<endl<<"after deletion"<<endl;
	print(head);
	freeMemory(head);
	
	
	
	return 0;
}
