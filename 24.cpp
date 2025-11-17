#include <iostream>
#include <bits/stdc++.h>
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

node* head = NULL;

void insertAtBegin(int a){
    node* newNode = new node(a);
    if(head == NULL){
        head = newNode;
        return;
    }
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

void insertAtEnd(int a){
    node* newNode = new node(a);
    if(head == NULL){
        head = newNode;
        return;
    }
    node* temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

int sizeOfList(){
    if(head == NULL) return 0;
    node* temp = head;
    int size = 0;
    while(temp != NULL){
        size++;
        temp = temp->next;
    }
    return size;
}

void insert(int a, int pos){

    if(pos <= 0 || head == NULL){
        insertAtBegin(a);
        return;
    }
    int sz = sizeOfList();
    // Insert at end if pos >= size
    if(pos >= sz){
        insertAtEnd(a);
        return;
    }

    node* newNode = new node(a);
    node* temp = head;
    for(int i = 0; i < pos - 1; i++){
        temp = temp->next;
    }
    newNode->next = temp->next;
    if(temp->next != NULL) temp->next->prev = newNode;
    temp->next = newNode;
    newNode->prev = temp;
}

// Insert a node with value 'a' at a uniformly random valid position
// Returns the position where the node was inserted (0-indexed)
int insertAtRandomPosition(int a){
    int sz = sizeOfList();
    int pos = 0;
    if(sz > 0) pos = rand() % (sz + 1);
    else pos = 0;
    insert(a, pos);
    return pos;
}

void display(){
    if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }
    node* temp = head;
    cout << "List: ";
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main(){
    // seed RNG
    srand((unsigned)time(NULL));

    insertAtEnd(5);
    insertAtEnd(10);
    cout << "Initial size: " << sizeOfList() << endl;
    display();

    // Insert several random nodes and show positions
    for(int i = 0; i < 5; i++){
        int val = rand() % 100; // random value
        int pos = insertAtRandomPosition(val);
        cout << "Inserted " << val << " at position " << pos << endl;
        display();
    }

    return 0;
}