#include<iostream>
using namespace std;
double pow(double m, int n)
{   if(n<0)
    {
        m=1/m;
        n=-n;
    }
    if(n == 0) return 1;
    if(n % 2 == 0)
    {
        return pow(m*m,n/2);
    }
    else 
    {
        return m*pow(m*m,(n-1)/2);
    }
}
int main()
{
    cout<<pow(2,-3);
}