#include<iostream>
using namespace std;
int naturalsum(int n)
{
    if(n==1)
    {
        return 1;
    }
    return naturalsum(n-1)+n;
}
int main()
{
    cout<<naturalsum(8);
}
