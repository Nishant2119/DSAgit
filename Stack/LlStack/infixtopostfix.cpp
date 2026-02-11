#include<iostream>
using namespace std;
class Stack
{
    public:
    class Node
    {
       public:
        char data;
        Node* next;
        Node(char data)
        {
            this->data=data;
            this->next=nullptr;
        }
    };
    Node* top=nullptr;
   void push(char data)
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
bool isOperand(char data)
{
    if(data=='+'||data=='-'||data=='*'||data=='/')
    {
        return false;
    }
    else 
    {
        return true ;
    }
}
int precendence(char data)
{
    if(data=='+'||data=='-')
    {
        return 1;
    }
    else if(data=='*'||data=='/')
    {
        return 2;
    }
    else 
    {
        return 0;
    }
}
string infixtopostfix(string exp)
{
    Stack mystack;
    string postfix;
    for(char x:exp)
    {
        if(isOperand(x)!=true)
        {
            postfix=postfix+x;
        }
        else 
        {
            if(precedence(x)<=precedence(mystack.peek()))
            {
                while(precedence(x)<=precedence(mystack.peek()))
                {
                    postfix+=mystack.pop();
                }
            }
            else 
            {
                mystack.push(x);
            }
        }
    }
    return postfix;
}
int main()
{
    cout<<infixtopostfix("a+b*c-d/e");

}
