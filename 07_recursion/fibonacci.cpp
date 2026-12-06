#include<iostream>
using namespace std;
int fib(int n){
    if(n==1 || n==2) return 1;
    return fib(n-2) +fib(n-1);
}
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<fib(i)<<" ";
    }
}