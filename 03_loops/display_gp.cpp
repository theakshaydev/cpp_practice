//display gp=3,12,48,.....upto n number!
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    // using extra variable
    int a=3;
    for(int i=1;i<=n;i++){
        cout<<a<<" ";
        a *= 4;
    }
}