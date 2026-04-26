#include <iostream>
#include <string>
using namespace std;

template <typename T>
T getMaximum(T items[], int count)
{
    T largest = items[0];

    for (int i = 1; i < count; i++)
    {
        if (items[i] > largest)
        {
            largest = items[i];
        }
    }

    return largest;
}

int main()
{
    int numbers[] = {8, 42, 3, 17, 99};
    int numCount = 5;

    cout << "Array: [8, 42, 3, 17, 99]" << endl;
    cout << "Largest: " << getMaximum(numbers, numCount) << endl;

    string fruits[] = {"Grape", "Watermelon", "Cherry", "Kiwi"};
    int fruitCount = 4;

    cout << "\nArray: [Grape, Watermelon, Cherry, Kiwi]" << endl;
    cout << "Largest: " << getMaximum(fruits, fruitCount) << endl;

    return 0;
}
