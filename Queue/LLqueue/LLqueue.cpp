#include<iostream>
using namespace std;
class Queue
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
        next=nullptr;
       }
    };
    Node* front;
    Node* end;
    Queue()
    {
        front=nullptr;
        end=nullptr;
    }
    void enqueue(int data)
    {
        Node* newnode = new Node(data);
        if(front==nullptr)
        {
            front=newnode;
            end=newnode;
        }
        else
        {
            end->next=newnode;
            end=newnode;
        }
    }
    int dequeue()
    {
        if(front==nullptr)
        {
            return 0;
        }
        else if(front==end)
        {
            end=nullptr;
            int data=front->data;
            delete front;
            front=nullptr;
            return data;
        }
        else
        {
            Node* temp=front;
            front=front->next;
            int data = temp->data;
            delete temp;
            return data;
        }
    }

};
int main()
{
    Queue a;
    a.enqueue(5);
    a.enqueue(6);
    a.enqueue(7);
    cout<<a.dequeue()<<endl;
    cout<<a.dequeue()<<endl;
    cout<<a.dequeue()<<endl;
    cout<<a.dequeue()<<endl;
}