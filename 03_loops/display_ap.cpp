// ap= 1,3,5,7......n
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    /*for(int i=1;i<=2*n-1;i+=2){
        cout<<i<<" ";
    }*/
    //using extra variable!
    int a=1;
    for(int i=0;i<n;i++){
        cout<<a<<" ";
        a +=2;
    }
}