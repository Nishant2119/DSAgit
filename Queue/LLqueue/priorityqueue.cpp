#include<iostream>
#include<memory>
using namespace std;
class PQueue
{
  public:
  class Node
  {
    public:
    int data;
    shared_ptr<Node> next;
    Node(int data)
    {
        this->data=data;
        this->next=nullptr;
    }
  };
        shared_ptr<Node> front1;
        shared_ptr<Node> front2;
        shared_ptr<Node> front3;
        shared_ptr<Node> Rear1;
        shared_ptr<Node> Rear2;
        shared_ptr<Node> Rear3;
   PQueue()
   {
         front1=nullptr;
         front2=nullptr;
         front3=nullptr;
         Rear1=nullptr;
         Rear2=nullptr;
         Rear3=nullptr;
   }
  void enqueue(int data,int priority)
  {
    auto newnode = make_shared<Node>(data);
    if(priority==1)
    {
        if(Rear1==nullptr)
        {
            Rear1=newnode;
            front1=newnode;
        }
        else 
        {
            Rear1->next=newnode;
            Rear1=newnode;
        }
    }
    else if(priority==2)
    {
         if(Rear2==nullptr)
        {
            Rear2=newnode;
            front2=newnode;
        }
        else 
        {
            Rear2->next=newnode;
            Rear2=newnode;
        }
    }
    else if(priority==3)
    {
         if(Rear3==nullptr)
        {
            Rear3=newnode;
            front3=newnode;
        }
        else 
        {
            Rear3->next=newnode;
            Rear3=newnode;
        }
    }
  }
  int dequeue()
  {
    if(front1!=nullptr)
    {
        if(front1==Rear1)
        {
           shared_ptr<Node> temp = front1;
           int data=front1->data;
           front1=nullptr;
           Rear1=nullptr;
            return data;
        }
        else 
        {
            shared_ptr<Node> temp = front1;
            front1=front1->next;
            temp->next=nullptr;
            return temp->data;
        }
    }
    else if(front2!=nullptr)
    {
       if(front2==Rear2)
        {
           shared_ptr<Node> temp = front2;
           int data=front2->data;
           front2=nullptr;
           Rear2=nullptr;
            return data;
        }
        else 
        {
            shared_ptr<Node> temp = front2;
            front2=front2->next;
            temp->next=nullptr;
            return temp->data;
        }
    }
    else
    {
        if(front3==Rear3)
        {
           shared_ptr<Node> temp = front3;
           int data=front3->data;
           front3=nullptr;
           Rear3=nullptr;
            return data;
        }
        else 
        {
            shared_ptr<Node> temp = front3;
            front3=front3->next;
            temp->next=nullptr;
            return temp->data;
        }
    }
  }

};
int main()
{
    shared_ptr<PQueue> myqueue = make_shared<PQueue> ();
    myqueue->enqueue(5,1);
    myqueue->enqueue(7,2);
    myqueue->enqueue(8,1);
   cout<< myqueue->dequeue()<<endl;
   cout<< myqueue->dequeue()<<endl;
   cout<< myqueue->dequeue()<<endl;
}