#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    bool flag =true;
    for(int i=2;i<=n/2;i++){
        if(n%i ==0){
            flag =false;
            break;
        }
    }
    if(n ==1)cout<<"Neither prime nor composite"<<endl;
    else if(flag ==true)cout<<"It is a prime number"<<endl;
    else cout<<"It is a composite number"<<endl;
}