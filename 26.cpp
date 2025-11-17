#include<iostream>
#include<stack>
#include<bits/stdc++.h>
#define max 10
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int a)
    {
        data = a;
        next = NULL;
    }
    };
class Stack{
    node* top;
    public:
      Stack()
      {
          top=NULL;
      }
      void push(int a)
      {
        if(top==NULL)
        {
            top=newnode(a);
            return;
        }
        node* newNode=new node(a);
        newNode->next=top;
        top=newNode;
      }
      bool isEmpty()
      {
        if(top==NULL)
         return true;
         return false;
      }
      }
      void pop()
      {
          if(isEmpty())
          {
              cout<<"Stack Empty!"<<endl;
              return;
              delete temp;
          }
          int peek()
          {
            return top->data;
          }
      };
int main()
{
    Stack s;
    s.push(10);
    cout<<s.peek()<<" ";
    s.push(20);
    cout<<s.peek()<<" ";
    return 0;
}