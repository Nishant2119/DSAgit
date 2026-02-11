#include<iostream>
using namespace std;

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
   char peek()
   {
        if(top==nullptr)
        {
            return '0';
        }
        else
        {
            return top->data;
        }
   }
   char pop()
   {
        if(top==nullptr)
        {
            return '0';
        }
        else
        {
            char data=top->data;
            Node* temp = top;
            top=top->next;
            temp->next=nullptr;
            delete temp;
            return data;
        }
   }
   bool paranthesis(string str)
   {
        for(char x:str)
        {
            switch(x)
            {
                case '{':
                push(x);
                break;
                case '}':
                if(peek()=='{')
                {pop();}
                else {return false;}
                break;
                case '(':
                push(x);
                break;
                case ')':
                 if(peek()=='('){pop();}
                 else{return false;}
                 break;
                 case '[':
                 push(x);
                 break;
                 case ']':
                 if(peek()=='['){pop();}
                 else{return false;}
                 break;
                 default:
                  break;
            }
        }
        if(peek()=='0') return true;
        return false;
   }
};
int main()
{
  Stack mystack;
  string str = "{(a+b)";
  cout<<mystack.paranthesis(str);
}