#include<iostream>
using namespace std;

class node
{
    public:
        int data;
        int priority;
        node *next;
        node(int d, int p) : data(d),priority(p),next(NULL)
        {       }
};

bool isEmpty(node *head)
{   
    return head==NULL;
}

void enqueue(Node *&head, int d, int p)
{   
    node *newnode=new node(d,p);
    if(isEmpty(head) || head->priority > p)
    {
        head=newnode;
    }
    else
    {   
        node *temp=head;
        while(temp->!=NULL && temp->next->priority <= p)
            temp=temp->next;
        newnode->next=temp->next;
        temp->next=newnode
        
    }
    cout<<"Inserted: "<<d<<" with priority: "<<p<<endl;
    
}

int main()
{
    return 0;
}