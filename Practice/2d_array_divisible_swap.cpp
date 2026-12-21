#include<iostream>
using namespace std;

class arrayy
{

    int a[4][4];
    int b[16];

    int r, c;

    public:
    void arrayyy()
    {
    
    cout<<"enter order of array : ";
    cin>>r;
    cin>>c;

    cout<<endl<<"enter elements in array ";
    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            cin>>a[i][j];
        }
    }

    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }

    int k=0;
    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            if(a[i][j]%5 == 0 || a[i][j]%3 == 0)
            {
                b[k]=a[i][j];
                k++;
            }
        }
    }
    cout<<endl;

    
    for(int i=0; i<k; i++)
    {
        cout<<b[i]<<" ";

    }


   }

};


int main()
{
    arrayy p;
    p.arrayyy();
}
