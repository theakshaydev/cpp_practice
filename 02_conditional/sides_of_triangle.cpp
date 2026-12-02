#include<iostream>
using namespace std;
int main(){
    int s1;
    cout<<"Enter first side";
    cin>>s1;
    int s2;
    cout<<"Enter second side";
    cin>>s2;
    int s3;
    cout<<"Enter third side";
    cin>>s3;
    if((s1+s2)>s3 && (s2+s3)>s1 && (s1+s3)>s2){
        cout<<"Valid triangle sides";
    }
    else{
        cout<<"Invalid triangle sides";
    }
}