#include<iostream>
using namespace std;
class Linkedlist
{
     public:
    class Node
    {
        public:
        int data;
        Node* Next;
        Node(int data)
        {
            this->data=data;
            this->Next=nullptr;
        }
    };
    Node* Head;
    Node* Tail;
    Linkedlist()
    {
        Head=nullptr;
        Tail=nullptr;
    }
     int sumlist()
    {
        int sum=0;
        Node* temp=Head;
        while(temp!=nullptr)
        {
            sum+=temp->data;
            temp=temp->Next;
        }
        return sum;
    }
    int Rsumlist(Node* p)
    {
        if(p!=nullptr)
        {
            return Rsumlist(p->Next)+p->data;
        }
        else
        {
            return 0;
        }
    }
};
int main()
{
    Linkedlist mylist;
    cout<<mylist.sumlist();
}