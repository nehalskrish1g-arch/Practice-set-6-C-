#include<iostream>
using namespace std;
class Bank
{
    private:
    int acc_no;
    double balance;
    public:
    static double interest;
    Bank(int acc,double bal)
    {
        acc_no=acc;
        balance=bal;
    }
    void deposit(double amount)
    {
        if(amount>0)
        {
            balance=balance + amount;
            cout<<"The amount is been deposited: "<<endl;
        }
        else
        {
            cout<<"Error: "<<endl;
        }
    }
    void withdraw(double amount)
    {
        if(amount >0)
        {
        balance=balance - amount;
        cout<<"The amount is withdrawn: "<<endl;
        }
        else
        {
            cout<<" Error: ";
        }
    }
    void display()
    {
        cout<<"Account Number : "<<acc_no<<" Balance: "<<balance<<endl;
    }
    friend void applyInterest(Bank &b);
};
double Bank::interest=5.0;
void applyInterest(Bank &b)
{
    double interest =(b.balance*Bank::interest)/100;
    b.balance= b.balance+interest;
    cout<<"The new amount after interest: "<<b.balance<<endl;
}
int main()
{
    Bank acc(101,2000.0);
    acc.display();
    acc.deposit(1000);
    acc.withdraw(500);
    applyInterest(acc);
    acc.display();
    return 0;
}