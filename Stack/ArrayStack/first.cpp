#include<iostream>
using namespace std;
template<class T>
class Stack
{
    public:
    T *p;
    int top;
    int size;
    Stack(int size)
    {
        p = new T[size];
        top=-1;
        this->size=size;
    }
    bool push(T data)
    {
        if(size==top+1)return false;
        p[++top]=data;
        return true;
    }
    T pop()
    {
        if(top==-1)return T();
        T data=p[top];
        p[top--]=T();
        return data;
    }
    T peek(int index)
    {
        
        if(top==-1)return T();
        if(index>-1&&index<=top) return p[index];
    }
    bool isEmpty()
    {
        if (top==-1)return true;
        return false;
    }
    bool isFull()
    {
        if(top==size-1)return true;
        return false;
    }
    int stackTop()
    {
        return top;
    }
};
int main()
{
  Stack<int> mystack(5);
  mystack.push(1);
  mystack.push(2);
  mystack.push(3);
  cout<<mystack.pop()<<endl;
    Stack<float> mystack2(5);
  mystack2.push(1.9f);
  mystack2.push(2.1f);
  mystack2.push(3.3f);
  cout<<mystack2.pop()<<endl;
}