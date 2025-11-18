#include<iostream>
using namespace std;

class Account
{
    private:
        int number;
        int amount;
    public:
        void setAccount(int num, int amt)
        {
           number = num;
           amount = amt;
        }
        void deposit(int money)
        {
            amount += money;
            cout << "Deposited: " << money << endl;
        }
        void withDraw(int money)
        {
           if(money > amount)
           {
               cout << "Insufficient funds" << endl;
           }
           else
           {
               amount -= money;
               cout << "Withdrew: " << money << endl;
           }
        }
        void transfer(Account &receiver, int money)
        {
            if(money > amount)
            {
                cout << "Insufficient funds for transfer" << endl;
            }
            else
            {
                amount -= money;
                receiver.amount += money;
                cout << "Transferred: " << money << " to account " << receiver.number << endl;
            }
        }
        void display(){
            cout << "account number: " << number << endl;
            cout << "balance: " << amount << endl;
        }
};
int main(){
    Account a1,a2,a3,a4,a5;
    a1.setAccount(1001,5000);
    a2.setAccount(1002,3000);   
    a3.setAccount(1003,7000);
    a4.setAccount(1004,6000);
    a5.setAccount(1005,8000);

    a1.deposit(2000);
    a2.withDraw(1000);
    a3.transfer(a4,1500);   

    cout << "Account details after transactions:" << endl;
    a1.display();
    a2.display();
    a3.display();
    a4.display();
    a5.display();
    return 0;   
}