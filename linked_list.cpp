#include <iostream>
using namespace std;

class LINK
{
    struct Node 
    {
        int data;
        Node *link; // link stores the address of next node
    } *START;

public:
    LINK()
    {
        START = NULL;
        int choice;
        do
        {   
            cout << "\n1-->Create";
            cout << "\n2-->Display";
            cout << "\n3-->Exit\n";
            cin >> choice;
            switch(choice)
            {
                case 1:
                    create();
                    break;
                case 2:
                    display();
                    break;
                case 3:
                    exit(0);
            }
        }
        while(choice > 0 && choice < 3);
    }

    void create()
    {
        int n;
        Node *prev = NULL;
        cout << "\nNUMBER OF ITEMS: ";
        cin >> n;
        for(int i = 1; i <= n; i++)
        {
            Node *temp;
            temp = new Node;
            cout << "Enter data: ";
            cin >> temp->data;
            temp->link = NULL;
            if(START == NULL)
            {
                START = temp;
                prev = temp;
            }
            else
            {
                prev->link = temp;
                prev = temp;
            }
        }
    }

    void display()
    {
        Node *temp;
        temp = START;
        if(START == NULL)
            cout << "Linked list is empty\n";
        else
        {
            cout << "DATA : ";
            while(temp != NULL)
            {
                cout << temp->data << " -> ";
                temp = temp->link;
            }
            cout << "NULL\n";
        }
    }
};

int main()
{
    LINK p;
    return 0;
}
