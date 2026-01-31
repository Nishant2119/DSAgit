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
            this->next=nullptr;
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
class LLmethods:Linkedlist
{
    public:
    void printlist()
    {
        Node* temp=Head;
        while(temp!=nullptr)
        {
            cout<<temp->data<<endl;
            temp=temp->next;
        }
    }
    void append(int data)
    {
        Node* newnode = new Node(data);
        Node* temp = Head;
        if (Head==nullptr)
        {
            Head=newnode;
            Tail=newnode;
        }
        else 
        {
            Tail->next=newnode;
            Tail=newnode;
        }
        
    }
    void insertsorted(int data)
    {
        Node* newnode = new Node(data);
        Node* p = Head;
        Node* q=Head->next;
        if(Head==nullptr) 
        {
            Head=newnode;
            return;
        }
        while(p!=nullptr&&p->data<data)
        {
            q=p;
            p=p->next;
        }
        if(p==Head)
        {

        }
    }
    int deletenode(int data)
    { 
      Node* q = nullptr;
      Node* p = Head;
      if(p==nullptr) return -1;
      if(data==Head->data)   
      {
        Head=Head->next;
        int x=p->data;
        delete p;
        return x;
      }
      while(p!=nullptr&&p->data!=data)
      {
        q=p;
        p=p->next;
      }
      if(p->data==Tail->data)
      {
        Tail=q;
      }
      q->next=p->next;
      int x = p->data;
      delete p;
      return x;
    }
   void delduplicate()
    {
        Node* p = Head;
        Node* q=Head->next;
        if(Head==nullptr) return ;
        while(q!=nullptr)
        {
            if(q->data==p->data)
            {
                p->next=q->next;
                q->next=nullptr;
                delete q;
                q=p->next;
            }
            else 
            {
                q=q->next;
                p=p->next;
            }
        }
    }
    Node* Reverselist()
    {
      Node* p=Head,*q=nullptr,*r=nullptr;
      while(p!=nullptr)
      {
        r=q;
        q=p;
        p=p->next;
        q->next=r;
      }
      return q;
    }
    Node* mergelist(Node* first, Node* second)
    { Node* third,* last;
        if(first==nullptr) return second;
        if(second==nullptr) return first;
        if(first->data<second->data)
        {
            third =first;
            last=first;
            last->next=nullptr;
        }
        else
       {
         third = second;
         last =second;
         last->next=nullptr;
       }
       while(first!=nullptr&&second!=nullptr)
       {
        if(first->data>second->data)
        {
            last->next=second;
            last = second;
            second=second->next;
            last->next=nullptr;
        }
        else
        {
            last->next=first;
            last=first;
            first=first->next;
            last->next=nullptr;
        }
       }
       if(first==nullptr)
       {
        last->next=second;
       }
       else
       {
        last->next=first;
       }
    }
    bool isloop()
    {
        Node* fast,* slow;
        while(fast!=nullptr)
        {
            if(fast==slow) return true;
        }
        return false;
    }
    
};
int main()
{
    LLmethods a;
    a.append(4);
    a.append(4);
    a.append(9);
    a.append(12);
    // a.Reverselist();
   a.printlist();
}