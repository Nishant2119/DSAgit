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
};
int main()
{

}