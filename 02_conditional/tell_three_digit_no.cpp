#include<iostream>
using namespace std;
int main(){
    int x;
    cout <<"Enter a number: ";
    cin>>x;
    if(x>99 && x<1000){
        cout<<"Entered no is three digit"<<endl;
    }
    else{
        cout<<"Entered no is not three digit"<<endl;
    }
}