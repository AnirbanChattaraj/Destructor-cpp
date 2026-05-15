//Dynamic Employee Objects Array
#include<iostream>
using namespace std;
class Employee{
    public:
    string name;
    int salary;
};
int main(){
    Employee *arr=new Employee[3];
    for (int i = 0; i < 3; i++)
    {
        cout<<"Enter your name:"<<i+1<<":";
        cin>>arr[i].name;
        cout<<"Enter your salary:"<<i+1<<":";
        cin>>arr[i].salary;
    }
     cout << "\nEmployee Details:\n";

    for(int i = 0; i < 3; i++){

        cout << "Name: " << arr[i].name << endl;
        cout << "Salary: " << arr[i].salary << endl;
        cout << endl;
    }

    delete[] arr;

}