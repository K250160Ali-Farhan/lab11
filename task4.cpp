#include<iostream>
using namespace std;

class SavingsAccount
{
    private:
    double currentBalance;

    public:
    SavingsAccount(double startingBalance)
    {
        currentBalance = startingBalance;
    }

    void deductAmount(double amount)
    {
        try
        {
            if (amount > currentBalance)
            {
                throw amount;
            }
            currentBalance -= amount;
            cout << "Transaction successful. Balance remaining: " << currentBalance << endl;
        }
        catch (double)
        {
            cout << "Transaction failed. Requested amount: " << amount
                 << " exceeds available balance: " << currentBalance << endl;
        }
    }
};

int main()
{
    SavingsAccount myAccount(500.0);
    double amount;
    cout << "Enter amount to deduct: ";
    cin >> amount;
    myAccount.deductAmount(amount);
    return 0;
}
