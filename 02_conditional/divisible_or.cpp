#include<iostream>
using namespace std;
int main(){
    int x;
    cout <<"Enter a number: ";
    cin>>x;
    if(x%5==0 || x%3==0){
        cout<<"Entered number is divisible by 5 OR 3"<<endl;   
    }
    else{
        cout<<"Entered number is not divisible by 5 OR 3"<<endl;
    }
}