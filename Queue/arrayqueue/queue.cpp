#include<iostream>
using namespace std;
class Queue
{
    public:
    int size;
    int *p;
    int front=-1;
    int end=-1;
    Queue(int size)
    {
        this->size=size;
        p=new int[size];
    }
    bool enqueue(int data)
    {
        if(end==size-1) return false;
        p[++end]=data;
       if(end==0) front++;
    }
    int dequeue()
    {
        if(front==-1) return 0;
        return p[front++];

    }
};
int main()
{
  Queue q(5);
  q.enqueue(5);
  q.enqueue(7);
  q.enqueue(9);
  cout<<q.dequeue()<<endl;
  cout<<q.dequeue()<<endl;
  cout<<q.dequeue()<<endl;
  cout<<q.dequeue()<<endl;
}