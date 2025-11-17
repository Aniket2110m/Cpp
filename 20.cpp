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
void makeCircular(){
    node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=head;
}
int main (){
    insertAtEnd(10);
    insertAtEnd(20); 
    insertAtEnd(30);
    insertAtEnd(40);
    insertAtEnd(50);
    insertAtEnd(60);
    makeCircular();
    node* temp=head;
    while(temp->next!=head){
        cout << temp -> data << " " << endl; 
        temp=temp->next;
    }
    cout << temp -> data << " " << endl;
        return 0;
}