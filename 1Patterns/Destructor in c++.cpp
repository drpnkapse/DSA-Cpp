#include<iostream>
#include<conio.h>
using namespace std;

class A
{
private :
    int n;
public:
    A()
    {
        n=10;
        cout << n << endl;
    }
~A()
{
    cout << "destroyed object" << endl;
    cout << n << endl;
}
        };

        int main()
        {
            A obj, obj1;
            getch();
        }

