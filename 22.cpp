#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node* prev;
    node(int a){
        data = a;
        next = NULL;
        prev = NULL;
    }
};
node*head=NULL;
void insertAtBegin(int a)
{
    if(head==NULL)
    {
        head=new node(a);
        return;
    }
    node *temp=new node(a);
    temp->next=head;
    temp->prev=temp;
    head=temp;
}
int main(){
    insertAtBegin(5);
    insertAtBegin(10);
    insertAtBegin(15);
    node* temp=head;
    while(temp->next!= NULL)
    {
        temp=temp->next;
    }
    while (temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;

    }
    return 0;
}
