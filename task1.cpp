#include<iostream>
using namespace std;

template <typename T>
void exchangeValues(T &x, T &y)
{
    T holder = x;
    x = y;
    y = holder;
}

int main()
{
    int num1 = 5, num2 = 15;
    cout << "Before exchange: num1=" << num1 << " num2=" << num2 << endl;
    exchangeValues(num1, num2);
    cout << "After exchange: num1=" << num1 << " num2=" << num2 << endl;

    double val1 = 3.7, val2 = 8.2;
    cout << "Before exchange: val1=" << val1 << " val2=" << val2 << endl;
    exchangeValues(val1, val2);
    cout << "After exchange: val1=" << val1 << " val2=" << val2 << endl;

    char ch1 = 'M', ch2 = 'Z';
    cout << "Before exchange: ch1=" << ch1 << " ch2=" << ch2 << endl;
    exchangeValues(ch1, ch2);
    cout << "After exchange: ch1=" << ch1 << " ch2=" << ch2 << endl;

    return 0;
}
