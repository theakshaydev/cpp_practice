#include<iostream>
using namespace std;
int main(){
    int n;
    int count =0;
    cout<<"Enter a number: ";
    cin>>n;
    int rev=0;
    while(n>0){
        int digit =n%10;
        rev = rev*10+ digit ;
        n=n/10;
    }
    cout<<"Reverse number is: "<<rev;
}