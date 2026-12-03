//to find the second largest no
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    /*int f=1;//for storing highest factor
    for(int i=1;i<=n/2;i++){
        if(n%i ==0) f=i;
    }
    cout<<f;*/
    for(int i=n/2;i>=1;i--){
        if(n%i ==0){
            cout<<i<<endl;
            break;
        }
    } 
}