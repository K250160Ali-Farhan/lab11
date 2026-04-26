#include <iostream>
using namespace std;

class BadAgeException {};
class BadSalaryException {};
class BadHeightException {};

int main()
{
    int age;
    double salary;
    double height;

    // AGE CHECK
    cout << "Enter your age: ";
    cin >> age;

    try
    {
        if (age <= 0 || age >= 120)
        {
            throw BadAgeException();
        }
        cout << "Age is valid\n";
    }
    catch (BadAgeException)
    {
        cout << "BadAgeException: Age must be between 1 and 119\n";
    }

    // SALARY CHECK
    cout << "Enter your salary: ";
    cin >> salary;

    try
    {
        if (salary <= 0)
        {
            throw BadSalaryException();
        }
        cout << "Salary is valid\n";
    }
    catch (BadSalaryException)
    {
        cout << "BadSalaryException: Salary must be a positive value\n";
    }

    // HEIGHT CHECK
    cout << "Enter your height: ";
    cin >> height;

    try
    {
        if (height <= 0)
        {
            throw BadHeightException();
        }
        cout << "Height is valid\n";
    }
    catch (BadHeightException)
    {
        cout << "BadHeightException: Height must be a positive value\n";
    }

    return 0;
}
