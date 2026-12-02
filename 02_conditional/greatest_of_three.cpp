#include<iostream>
using namespace std;
int main(){
    int x1;
    cout<<"Enter first number: ";
    cin>>x1;
    int x2;
    cout<<"Enter second number: ";
    cin>>x2;
    int x3;
    cout<<"Enter third number: ";
    cin>>x3;
    if(x1>x2){
        if(x1>x3){
            cout<<"The greatest number is: "<<x1<<endl;
        }
        else{
            cout<<"The greatest number is: "<<x3<<endl;
        }
    }
    else{
        if(x2>x3){
            cout<<"The greatest number is: "<<x2<<endl;
        }
        else{
            cout<<"The greatest number is: "<<x3<<endl;
        }
    }
}