#include<iostream>
using namespace std;

int main()
{
    double dividend, divisor;
    cout << "Enter two numbers: ";
    cin >> dividend >> divisor;

    try
    {
        if (divisor == 0)
        {
            throw divisor;
        }
        cout << endl << "Division Result: " << dividend / divisor;
    }
    catch (double)
    {
        cout << endl << "Error: Division by zero is not allowed";
    }

    return 0;
}
