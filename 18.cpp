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
int main (){
    insertAtBegin(10);
    insertAtBegin(20); 
        insertAtBegin(30);
        insertAtBegin(40);
        insertAtBegin(50);
        insertAtBegin(60);
  node* temp=head;
    while(temp!=NULL){
        cout << temp -> data << " " << endl; 
        temp=temp->next;
    }
    insertAtBegin(0);
        return 0;
}
    