//pattern ~
//1
//1 B
//1 B 3
//1 B 3 D
//1 B 3 D 5
#include<iostream>
using namespace std;
int main(){
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++){
            if(j%2 ==0){
                cout<<(char)(j+64)<<" ";
            }
            else{
                cout<<j<<" ";
            }
        }
        cout<<endl;
    }
}