#include <iostream>
#include <string>
using namespace std;

class IndexOutOfRangeException {};

template <typename T>
class SafeArray
{
private:
    T* data;
    int capacity;

public:
    SafeArray(int n)
    {
        capacity = n;
        data = new T[capacity];
    }

    void fillArray()
    {
        cout << "Enter elements: ";
        for (int i = 0; i < capacity; i++)
        {
            cin >> data[i];
        }
    }

    T& operator[](int idx)
    {
        if (idx < 0 || idx >= capacity)
        {
            throw IndexOutOfRangeException();
        }
        return data[idx];
    }

    int getCapacity()
    {
        return capacity;
    }

    ~SafeArray()
    {
        delete[] data;
    }
};

int main()
{
    int n = 5;
    SafeArray<int> myArray(n);

    cout << "Array size: " << n << endl;
    myArray.fillArray();

    // valid access
    try
    {
        cout << "Accessing index 2: " << myArray[2] << endl;
    }
    catch (IndexOutOfRangeException)
    {
        cout << "IndexOutOfRangeException: Index is out of valid range\n";
    }

    // invalid access
    try
    {
        cout << "Accessing index 5: " << myArray[5] << endl;
    }
    catch (IndexOutOfRangeException)
    {
        cout << "IndexOutOfRangeException: Index is out of valid range\n";
    }

    return 0;
}
