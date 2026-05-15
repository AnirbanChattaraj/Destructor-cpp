//BankAccount Class With Dynamic Object
#include<iostream>
using namespace std;
class BankAcount{
        public:
        string accountHolder;
        int balance;
        BankAcount(string accountHolder,int balance){
            this->accountHolder=accountHolder;
            this->balance=balance;
        }
        ~BankAcount(){
            cout<<"Destructor is completed";
        }
        void showDetails(){
            cout<<"Accountholder:"<<accountHolder<<endl;
            cout<<"Balance:"<<balance<<endl;
        }
    };
int main(){
    BankAcount *b1=new BankAcount("Anirban Chattaraj",1000000000);
    b1->showDetails();
    delete b1;
}