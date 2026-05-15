//Dynamic Student Object
#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int age;
    Student(string s, int a){
        name=s;
        age=a;
         cout<<"Constructor called"<<endl;
    }
    ~Student(){
        cout<<"Destructor compeleted"<<endl;
    }
};
int main(){
    Student* s1=new Student("Anirban",24);
    cout<<"Name:"<<s1->name<<endl;
    cout<<"Age:"<<s1->age<<endl;
    delete s1;
}