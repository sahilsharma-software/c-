// Online C++ compiler to run C++ program online
#include <iostream>
#include<map>
using namespace std;
class node
{
    public:
    int data ;
    node * next ;
    node ( int value)
    {
        this ->next = NULL;
        this ->data = value;
    }
    
};
void insertAtHead(node * &head,int value)
{
    
    node * temp = new node(value);
    temp ->next = head;
    head = temp;
}
void print(node * &head)
{
    node * temp =head;
    while(temp != NULL)
    {
        cout<<temp->data<<" ";
        temp =temp ->next;
    }
}
bool detectCycle(node * &head)
{
    if(head==NULL)
    {
        return false;
    }
    map <node* ,bool> visited;
    node * temp =head;
    while(temp != NULL)
    {
    if(visited[temp ]==true)
    {
        return true;
    }
    visited[temp ]= true;
    temp =temp ->next;
    }
    return false;
}
node * floydDetect(node * & head)
{
    node * slow = head;
    node * fast = head;
    while(fast != NULL   && fast ->next != NULL)
    {
        slow =slow ->next;
        fast = fast ->next ->next;
        
        if(slow == fast)
        {
            return slow;
        }
    }
    return NULL;
    
    
}
node * getStartingNode(node * & head)
{
    if(head ==NULL)
    {
        return head;
    }
    node * intersection = floydDetect(head);
    node * slow = head;
    if(intersection ==NULL)
    {
        return NULL;
    }
    while(slow != intersection)
    {
        slow = slow ->next;
        intersection = intersection ->next;
    }
    return slow ;
}
node * removeCycle(node * &head)
{
    if(head ==NULL)
    {
        return head;
    }
    node * startOfLoop= getStartingNode(head);
    if(startOfLoop ==NULL)
    {
        return NULL;
    }
    node * temp = startOfLoop;
    while(temp ->next != startOfLoop)
    {
        temp = temp ->next;
    }
    temp ->next = NULL;
    return NULL;
}
int main()
{
    node * node1 = new node(100);
    node * head = node1;
    insertAtHead(head,200);
    insertAtHead(head,300);
    insertAtHead(head,400);
    head->next->next ->next->next = head->next;
    if(detectCycle(head))
    {
        cout<<"loop detect  without optimization "<<endl;
    }
    else
    {
        cout<<"not any loo exist "<<endl;
    }
      if(floydDetect(head))
    {
        cout<<"loop detect  with optimization "<<endl;
    }
    else
    {
        cout<<"not any loo exist "<<endl;
    }
    node * startingNode = getStartingNode(head);
    if(startingNode!=NULL)
    {
        cout<<endl<<"looop detect"<<startingNode->data<<endl;
    }
    else
    {
        cout<<"not any loop detect"<<endl;
    }
    node * removed= removeCycle(head);
    cout<<"after removing loop"<<endl;
    print(head);
    
    
    
    return 0 ;
}
