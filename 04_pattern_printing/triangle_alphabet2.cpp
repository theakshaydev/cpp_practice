//pattern ~
//A
//B B
//C C C
//D D D D
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=4;i++){
        for(int j=1;j<=i;j++){
            cout<<(char)(i+64)<<" ";
        }
        cout<<endl;
    }
}