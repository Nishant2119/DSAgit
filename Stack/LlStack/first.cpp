#include<iostream>
using namespace std;
class Stack
{
    public:
    class Node
    {
       public:
        int data;
        Node* next;
        Node(int data)
        {
            this->data=data;
            this->next=nullptr;
        }
    };
    Node* top=nullptr;
   void push(int data)
   {
        Node* newnode =new Node(data);
        if(top==nullptr)
        {
            top=newnode;
            return;
        }
        else
        {
            newnode->next=top;
            top=newnode;
        }
   }
   int peek()
   {
        if(top==nullptr)
        {
            return 0;
        }
        else
        {
            return top->data;
        }
   }
   int pop()
   {
        if(top==nullptr)
        {
            return 0;
        }
        else
        {
            int data=top->data;
            Node* temp = top;
            top=top->next;
            temp->next=nullptr;
            delete temp;
            return data;
        }
   }
};
int main()
{
  Stack mystack;
  mystack.push(4);
  mystack.push(5);
  mystack.push(7);
  cout<<mystack.peek();

}