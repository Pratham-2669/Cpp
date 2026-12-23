#include<iostream>
#include<fstream>

using namespace std;

class BILL
{
    unsigned short int item_code, quantity;
    char item_name[30];
    float unit_price, total;
    int n;
    public:
    void get_data()
    {

            cout<<endl<<" enter item code : ";
            cin>>item_code;
            cout<<endl<<" enter quantity : ";
            cin>>quantity;
            cout<<endl<<" enter item name : ";
            cin>>item_name;
            cout<<endl<<" enter unit price : ";
            cin>>unit_price;

        total = quantity*unit_price;
    }

    void put_data()
    {

        cout << item_code << "\t\t"<< item_name << "\t\t"<< quantity << "\t\t"<< unit_price << "\t\t"<< total << endl;

    }
};

int main()
{
    BILL p;
    int n;

    fstream f1, f2;

    f1.open("market.dat", ios::out|ios::binary);
    cout << "How many items: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {   cout<<endl<<"enter details of item :"<<i+1;
        p.get_data();
        f1.write((char*)&p, sizeof(p));
    }
    f1.close();
    cout << "item_code"<< "\t"<< "item_name" << "\t"<< "quantity "<< "\t"<< "unit_price "<< "\t"<< "total "<< "\n";
    f2.open("market.dat", ios::in|ios::binary);
        while (f2.read((char*)&p, sizeof(p)))
    {
        p.put_data();
    }
    f2.close();

}