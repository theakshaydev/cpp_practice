#include<iostream>
using namespace std;
int fact(int x){
    int f=1;
    for(int i=1;i<=x;i++){
        f = f*i;
    }
    return f;
}
int main(){
    //we have to find ncr
    int n,r;
    cout<<"Enter n: ";
    cin>>n;
    cout<<"Enter r: ";
    cin>>r;
    int x=fact(n);
    int y=fact(n-r);
    int z=fact(r);
    cout<<"ncr = "<<x/(y*z);
}