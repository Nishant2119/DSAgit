#include<iostream>
using namespace std;
class Linkedlist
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
    Node* head;
    Linkedlist()
    {
        head=nullptr;
    }
    void append(int data)
    {
        Node * newnode =new Node(data);
        if(head==nullptr) 
        {
            head=newnode;
            return;
        }
        Node* temp=head;
        while(temp->next!=nullptr)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }

    Node* middlenode()
    {
        Node* fast=head,* slow = head;

        while(fast!=nullptr&&fast->next!=nullptr)
        {
            fast=fast->next->next;
            slow=slow->next;
        }
        return slow;
    }
};
int main()
{
   Linkedlist ll;
   ll.append(5);
   ll.append(6);
   ll.append(8);
   ll.append(9);
   cout<<ll.middlenode()->data;
}