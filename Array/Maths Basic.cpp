#include <iostream>
using namespace std;

// ------------------------------ Count Divisor --------------------------
int countDivisor(int num)
{
    if (num == 1)
        return 1;
    int count = 2;
    for (int i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            count++;
        }
    }
    return count;
}
int main()
{
    cout << "Enter a number : " ;
    int num;
    cin >> num;
    cout << "Number of Divisor : " << countDivisor(num) << endl;

    return 0;
}

// ------------------------------ Factorial of Number --------------------------
