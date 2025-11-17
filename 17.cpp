#include <iostream>
#include <bits/stdc++.h>
using namespace std;
// class bana rhe idhr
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
int main (){
    // inpput le rhe idhr se 
    head = new node(1);
    head -> next = new node(2);
    head -> next -> next = new node (3);
    head -> next -> next -> next = new node (4);
    head -> next -> next -> next -> next = new node (5);
    head -> next -> next -> next -> next -> next = new node (6);
    // ab loop se try krte h saath ma sum kraa dia bc
        int sum=0;
           cout << "All Elements" << endl;
    node* temp=head;
    while(temp!=NULL){
        cout << temp -> data << " " << endl; 
        temp=temp->next;
    }
    cout << "Even Elements" << endl;
    temp=head;
    while(temp!=NULL){
        if(temp->data%2==0)
        cout<<temp->data<<" " << endl;
        temp=temp->next;
    }
        return 0;
}
    