// Create a class BamlAccount with the following private data members
// 1 AccountNumber
// 2 HoldrName
// 3 Balance

#include<iostream>

using namespace std;

class BankAccount
{
private:
      int AccountNo ;
      string holderName;
      double balance;


public:
      void getData()
      {
        cout<<"Enter Account Number: ";
        cin>>AccountNo;

        cout<<"Enter Holder Name: ";
        cin>>holderName;

        cout<<"Enter Intial Balance: ";
        cin>>balance;
      }

      void deposit(double Amount)
      {
        if(Amount > 0)
        {
            balance += Amount;
            cout<<"Amount Depostited Successfully\n";
        }
        else
        {
            cout<<"Invalid Amount\n";
        }
      }
      void Withdraw(double Amount)
      {
        if(Amount > 0 && Amount <= balance)
        {
            balance -= Amount;
            cout<<"Withdrwal Successful\n";
        }
        else
        {
            cout<<"Insufficient Balance or Invalid Amount\n";
        }
      }
      void Display()
      {
        cout<<"\nAccount Number : "<<AccountNo;
        cout<<"\nHolder Name:"<<holderName;
        cout<<"\nBalance:"<<balance <<endl;
      }
};

int main()
{
    BankAccount bobj;
    bobj.getData();
    bobj.deposit(2000);
    bobj.Withdraw(1500);
    bobj.Display();

    return 0;
}