#include<iostream>
using namespace std;
class CLinkedlist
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
    Node* head;
    Node* tail;
    CLinkedlist()
    {
        head=nullptr;
    }
    void append(int data)
    {
        Node* newnode = new Node(data);
        if (head==nullptr)
        {
            head =newnode;
            newnode->next=head;
            return;
        }
        Node* temp =head;
        while(temp->next!=head)
        {
            temp=temp->next;
        }
        temp->next=newnode;  
        newnode->next=head;
    }
    void printlist()
    {
        Node* temp = head;
        do
       {
         cout<<temp->data<<endl;
         temp=temp->next;
       }
       while(temp!=head);
    }
    Node* Displayrec(Node* node)
    {
        static int flag=0;
        if(node!=head||flag==0)
        { 
            flag=1;
            cout<<node->data<<endl;
            node=node->next;
            Displayrec(node);
        }
        flag=0;
    }
    void indexinsert(int data,int n)
    { Node* temp=head;
        Node* newnode = new  Node(data);
        if(n<0) return;
        for (int i =1;i<n;i++)
        {
           temp=temp->next;
        }
        newnode->next=temp->next;
        temp->next=newnode;
    }
};
int main()
{
  CLinkedlist mylist;
  mylist.append(5);
  mylist.append(6);
  mylist.append(7);
  mylist.append(8);
  mylist.indexinsert(9,-1);
//   mylist.printlist();
  mylist.Displayrec(mylist.head);

}