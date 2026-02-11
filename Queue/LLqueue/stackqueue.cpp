#include<iostream>
#include<stack>
#include<memory>
using namespace std;
class Queue
{
 private:
  stack<int>s1;
  stack<int>s2;
  public:
  void enqueue(int data)
  {
    s1.push(data);
  }
  int dequeue()
  {
    if(s2.empty())
    {
        if(s1.empty())
        {
            return -1;
        }
        else 
        {
            while(!s1.empty())
            {
                s2.push(s1.top());
                s1.pop();
            }
           return  dequeue();
        }
    }
    else 
    {
        int x= s2.top();
        s2.pop();
        return x;
    }
  }
};
int main()
{
    shared_ptr<Queue> myqu = make_shared<Queue> ();
    myqu->enqueue(5);
    myqu->enqueue(6);
    myqu->enqueue(8);
    cout<<myqu->dequeue()<<endl;
    cout<<myqu->dequeue()<<endl;
    cout<<myqu->dequeue()<<endl;

}