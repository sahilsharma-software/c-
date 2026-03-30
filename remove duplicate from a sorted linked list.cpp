// Online C++ compiler to run C++ program online
#include <iostream>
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
void freeMemory(node * &head)
{
    node * temp = head;
    while(head !=NULL)
    {
        temp = head;
        head = head ->next;
        delete temp ;
        
    }
}
node * removeDuplicate(node * &head)
{
    if(head ==NULL)
    {
        return head;
    }
    node * current = head;
    while(current != NULL)
    {
        if((current->next != NULL )  && current ->data == current ->next ->data )
        {
            node * next_next = current ->next ->next;
            node * nodeToDelete = current ->next;
            delete(nodeToDelete);
            current ->next = next_next;
            
        }
        else
        {
            current = current ->next;
        }
       
    }
     return head;
}
int main()
{
    node * node1 = new node(100);
    node * head = node1;
    insertAtHead(head,200);
    insertAtHead(head,300);
    insertAtHead(head,300);
    insertAtHead(head, 500);
    insertAtHead(head, 500);
    cout<<"before removal "<<endl;
    print(head);
    cout<<"after removind duplicate "<<endl;
    removeDuplicate(head);
    print(head);
    freeMemory(head);
    
    
    return 0;
    
}
