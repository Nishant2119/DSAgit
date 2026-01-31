#include<iostream>
using namespace std;
class Polynomial
{
    public:
    class Node
    {
        public:
        int expo;
        int coeff;
        Node* next;
        Node(int expo,int coeff)
        {
            this->expo=expo;
            this->coeff=coeff;
            this->next=nullptr;
        }
    };
    Node * head; 
    Polynomial()
    {
        head=nullptr;
    }
    void append(int expo,int coeff)
    {
        Node* newnode = new Node(expo,coeff);
        if(head==nullptr)
        {
            head=newnode;
            return ;
        }
        Node* temp = head;
        while(temp->next!=nullptr)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
    Polynomial add(Polynomial &a,Polynomial &b)
    {
        Polynomial result ;
        Node* first= a.head,* second=b.head;
        while(first!=nullptr&&second!=nullptr)
        {
            if(first->expo==second->expo)
            {
                result.append(first->expo,first->coeff+second->coeff);
                first=first->next;
                second=second->next;
            }
            else if(first->expo>second->expo)
            {
                result.append(first->expo,first->coeff);
                first=first->next;
            }
            else if(second->expo>first->expo)
            {
                result.append(second->expo,second->coeff);
                second=second->next;
            }
        }
        if(first!=nullptr)
        {
            while(first!=nullptr)
            {
                result.append(first->expo,first->coeff);
                first=first->next;
            }
        }
         if(second!=nullptr)
        {
            while(second!=nullptr)
            {
                result.append(second->expo,second->coeff);
                second=second->next;
            }
        }
        return result;
    }
    void display()
    {
        Node* temp = head;
        while(temp!=nullptr)
        {
            cout<<temp->coeff<<"x^"<<temp->expo<<"+";
            temp=temp->next;
        }
    }
};
int main()
{
    Polynomial p ;
    p.append(4,3);
    p.append(3,9);
    p.append(2,3);
    p.append(1,7);
    p.append(0,5);
    Polynomial q;
    q.append(3,9);
    q.append(2,1);
    q.append(0,3);
    Polynomial result;
    result=result.add(p,q);
    result.display();

    
}