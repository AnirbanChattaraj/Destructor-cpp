//Dynamic Float Array
#include<iostream>
using namespace std;
int main(){
    float* arr =new float[5];
    cout<<"Enter your array:";
    for (int i = 0; i < 5; i++)
    {
        cin>>arr[i];
    }
    cout<<"Array of elements are:";
    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i];
    }
    delete[]arr;
}