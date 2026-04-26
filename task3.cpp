#include<iostream>
using namespace std;

template <typename T>
class Duo
{
    T first, second;

    public:
    Duo(T p, T q)
    {
        first = p;
        second = q;
    }

    void show()
    {
        cout << "Value1: " << first << " Value2: " << second << endl;
    }
};

int main()
{
    Duo<int> d1(3, 7);
    cout << "Integer Duo: ";
    d1.show();

    Duo<double> d2(4.1, 9.6);
    cout << "Double Duo: ";
    d2.show();

    Duo<char> d3('X', 'Y');
    cout << "Character Duo: ";
    d3.show();

    return 0;
}
