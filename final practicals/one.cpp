#include<iostream>
using namespace std;

class NUMBER
{
    short unsigned int num;
    int input()
    {
        cout<<"enter number : ";
        cin>>num;
        int s=num;
        int pal = 0;
        int p;
        while(num>0)
        {
            p=num%10;//gets one number from right side
            pal=pal*10+p;//reverses the number one by one
            num=num/10;//reduces the number from right side by one
        }
        if(s==pal)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    public:
    void display()
    {
        if(input()==1)
        {
            cout<<endl<<"number is palindrome";
        }
        else
        {
            cout<<endl<<"number is not palindrome";
        }
    }
};

int main()
{
    NUMBER n;
    n.display();
}