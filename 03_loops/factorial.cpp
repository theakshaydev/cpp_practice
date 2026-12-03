#include<iostream>
using namespace std;
int main(){
    int n;
    int count =0;
    cout<<"Enter a number: ";
    cin>>n;
    int fact =1;;
    for(int i=n;i>=1;i--){
        fact =fact*i;
    }
    cout<<"facrorial of "<<n<<" is: "<<fact;
}