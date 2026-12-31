#include<iostream>
using namespace std;

class FIBO
{
    short unsigned int n;
    int input()
    {
        cout<<"enter n : ";
        cin>>n;
    }
    public:
    void display()
    {
        input();
        int c, i=1, a=0, b=1;
        cout<<a<<", "<<b;
        while(i<=n-2)
        {
            c=a+b;
            cout<<", "<<c;
            a=b;
            b=c;
            i++;
        }
    }
};

int main()
{
    FIBO n;
    n.display();
}