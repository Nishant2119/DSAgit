#include<iostream>
using namespace std;
template <class T>
class Sparsematrix
{
    public:
    class Node
    {
        public:
        int col;
        T val;
        Node* next;
        Node(int col,T val)
        {
            this->col=col;
            this->val=val;
            this->next=nullptr;
        }
     };
      Node* matrix[5];
        void append(int row,int col,T data)
        {
            Node* newnode = new Node(col,data);
            Node* temp = matrix[row];
            if (temp==nullptr) 
           { 
            matrix[row]=newnode;
            return;
           }
            while(temp->next!=nullptr)
            {
                temp=temp->next;
            }
            temp->next=newnode;
        }
        void display()
        {
            Node* temp;
            for (int i =0;i<5;i++)
            {
                temp=matrix[i];
                for (int j =0;j<5;j++)
                {  
                    
                    if(temp!=nullptr&&j==temp->col)
                    {
                        cout<<temp->val<<" ";
                        temp=temp->next;
                    }
                    else 
                    {
                        cout<<0<<" ";
                    }
                }
                cout<<endl;
            }
        }
        Sparsematrix()
        {
            for (int i =0;i<5;i++)
            {
                matrix[i]=nullptr;
            }
        }
   
};
int main()
{

    // Sparsematrix<int> a;
    // a.append(0,2,1);
    // a.append(1,1,1);
    // a.append(1,2,2);
    // a.append(2,1,3);
    // a.append(2,2,5);
    // a.append(3,0,5);
    // a.append(3,2,6);
    // a.append(4,0,7);
    // a.append(4,1,8);
    // a.display();
    Sparsematrix<float> a;
    a.append(0,2,1);
    a.append(1,1,1);
    a.append(1,2,2);
    a.append(2,1,3);
    a.append(2,2,5);
    a.append(3,0,5);
    a.append(3,2,6);
    a.append(4,0,7);
    a.append(4,1,8);
    a.display();
}