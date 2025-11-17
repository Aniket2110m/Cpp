#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int a){
        data = a;
        next = NULL;
    }
};
node* head = NULL;
void insertAtBeginning(int a){
    node* newNode = new node(a);
    if(head == NULL){
        head = newNode;
        newNode->next = head;
        return;
    }
    node* temp = head;
    while(temp->next != head){
        temp = temp->next;
    }
    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}
void insertAtEnd(int a){
    node* newNode = new node(a);
    if(head == NULL){
        head = newNode;
        newNode->next = head;
        return;
    }
    node* temp = head;
    while(temp->next != head){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
}
void insertAtPosition(int a, int pos){
    if(pos == 1){
        insertAtBeginning(a);
        return;
    }
    node* newNode = new node(a);
    node* temp = head;
    for(int i = 1; i < pos - 1; i++){
        temp = temp->next;
        if(temp == head){
            cout << "Position out of bounds!" << endl;
            delete newNode;
            return;
        }
    }
    newNode->next = temp->next;
    temp->next = newNode;
}
void display(){
    if(head == NULL){
        cout << "List is empty!" << endl;
        return;
    } 
    node* temp = head;
    cout << "Circular Linked List: ";
    do{
        cout << temp->data << " ";
        temp = temp->next;
    } while(temp != head);
    cout << endl;
}
int main(){
    insertAtEnd(10);
    insertAtEnd(20); 
    insertAtEnd(30);
    insertAtEnd(40);
    insertAtEnd(50);
    insertAtEnd(60);
       display();
    cout << "After inserting 5 at beginning:" << endl;
    insertAtBeginning(5);
    display();
    cout << "After inserting 25 at position 4:" << endl;
    insertAtPosition(25, 4);
    display();
    return 0;
}
