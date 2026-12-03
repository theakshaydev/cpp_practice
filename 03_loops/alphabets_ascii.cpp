#include<iostream>
using namespace std;
int main(){
    // capital alphbets and their ascii value
    int i=65;
    while(i<=90){
        cout<<(char)i<<"="<<i<<endl;
        i++;
    }
    // small alphbets and their ascii value
    int j=97;
    while(j<=122){
        cout<<(char)j<<"="<<j<<endl;
        j++;
    }
}