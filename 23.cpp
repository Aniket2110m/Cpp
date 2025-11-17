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
void insertAtBegin(int a){
    if(head==NULL)
    {
        head=new node(a);
        return;
    }
    node *newNode=new node(a);
    newNode->next=head;
    head->prev=newNode;
    head=head->prev;
}
void insertAtEnd(int a){
    if(head==NULL){
        head=new node(a);
        return;
    }
    node*newNode=new node(a);
    node*temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->prev=temp;
}
int main(){
    insertAtEnd(5);
    insertAtEnd(10);
    node* temp=head;
    while(temp!= NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    return 0;
}