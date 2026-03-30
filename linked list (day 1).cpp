#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node* next;
    
    node(int data)
    {
        this->data =data;
        this->next =NULL;
    }
    ~node()
    {
    int value = this->data;
    while(this->next != NULL)
    {
    	delete next;
    	this ->next =NULL;
	}
	
	}
};
void insertAtHead(node * &head, int d)
{
    // create a new node 
    node* temp =new node(d);
    
    temp->next =head;
    head =temp;
}
void print(node * head)
{
    node * temp = head;
    while(temp !=NULL)
    {
        cout<<temp->data<<" ";
        temp =temp->next;
    }
}
void insertAtTail(node* &tail,int d)
{
    
    //  create a new node 
    node * temp =new node(d);
    tail->next =temp;
    tail=temp;
}
void insertAtPosition(int position,int d,node* &head,node* &tail)
{
    // insert at starting 
    if(position==1)
    {
        insertAtHead(head,d);
        return ;
    }
    
    // insert at last position and updating tail
    
    
    
    node * temp =head;
    if(temp ->next ==NULL)
    {
        insertAtTail(tail,d);
        return ;
    }
    int count =1;
    while(count < position-1)
    {
        temp = temp ->next;
        count++;
    }
    node* nodeToInsert =new node(d);
    
    nodeToInsert ->next = temp ->next;
    temp ->next= nodeToInsert;
}
deleteAt(node * &head,int position)
{
	// delete from start
	if(position ==1)
	{
		node *temp =head;
		head =head->next;
		
		// memory free karni aaa
		temp ->next = NULL;
		delete temp;
	}
	else
	{
		// delete from middle  and last position
		node* prev =NULL;
		node * current =head;
		
		
		int count =1;
		while(count<position )
		{
			prev =head;
			current =current->next;
		}
		
		prev->next =current->next;
		
		current ->next =NULL;
		delete current;
		
	
		
		
		
	}
	
	
	
}
int main()
{
    node* node1 =new node(100);
    cout<<"value at  starting  node "<<node1->data<<endl;
    cout<<"address at node starting "<<" "<<node1->next<<endl;
    cout<<"NOW DIFFERENT OPERATIONS PERFORMED:: "<<endl;
    
    
    // pointer of type node i.e. head point to node 1
    node* head =node1;
    cout<<"-------INSERTION AT HEAD-------"<<endl;
    print(head);
    insertAtHead(head,102);
    cout<<endl;
    print(head);
    cout<<endl;
    insertAtHead(head,298);
    print(head);
    cout<<endl;
    cout<<"------------ending-------------"<<endl;
    
    // pointer of type node points to node1
    node*tail =node1;
    
    cout<<"-----------INSERTION AT TAIL-----------"<<endl;
     print(head);
    insertAtTail(tail,102);
    cout<<endl;
    print(head);
    cout<<endl;
    insertAtTail(tail,298);
    print(head);
    cout<<endl;
    cout<<"------------ending---------------------"<<endl;
    cout<<" ------INSERTING AT ANY POSITION ------"<<endl;
    insertAtPosition(2,199,head,tail);
    print(head);
    cout<<endl;
    insertAtPosition(4,229,head,tail);
    print(head);
    cout<<endl;
    cout<<"--------------ending---------------"<<endl;
    cout<<"vaule at head"<<ends<<head->data<<endl;
    cout<<"value at tail"<<ends<<tail->data<<endl;
    
    cout<<"------------deleting start-----------------"<<endl;
    deleteAt(head,2);
    print(head);
    cout<<endl;
    deleteAt(head,1);
    print(head);
    cout<<endl;
    deleteAt(head,3);
    cout<<endl;
    cout<<"----------deleteing end--------------"<<endl;
    
    
    
    return 0;

}
