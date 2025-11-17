#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int a){
        data=a ;
        next=NULL ;
    }
};
node* head=NULL;
void insertAtBegin(int a){
    if(head==NULL){
        head=new node(a);
        return;
    }
    node* temp=new node(a);
    temp->next=head;
    head=temp;
}
void insertAtEnd(int a){
    if(head==NULL){
        head=new node(a);
        return;
    }
    node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=new node (a);
}
int main (){
    insertAtEnd(10);
    insertAtEnd(20); 
    insertAtEnd(30);
    insertAtEnd(40);
    insertAtEnd(50);
    insertAtEnd(60);
  node* temp=head;
    while(temp!=NULL){
        cout << temp -> data << " " << endl; 
        temp=temp->next;
    }
    insertAtEnd(0);
        return 0;
}