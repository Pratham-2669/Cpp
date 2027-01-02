#include<iostream>
using namespace std;

class PRIME
{
    unsigned short int NUM;
    void get_no()
    {
        cout<<"ENTER NUMBER : ";
        cin>>NUM;
    }
    public:
    void process()
    {
        get_no();
         if (NUM <= 1)
        {
            cout << NUM << " is neither prime nor composite.";
        }
        int fact=0;
        for(int i=1; i<=NUM;i++)
        {
            if(NUM % i == 0)
            {
                fact++;//if the number is completely divisible, then number of factors +1
            }
        }
        if(fact == 2)//factors 1 and the number itself
        {
            cout<<"prime number"<<endl;
        }
        else
        {
            cout<<"not prime number"<<endl;
        }
    }
};
int main()
{
    PRIME p;
    p.process();
}