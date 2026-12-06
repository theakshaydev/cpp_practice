#include<iostream>
using namespace std;
void usa(){
    cout<<"You are in usa"<<endl;
}
void india(){
    cout<<"You are in india"<<endl;
    usa();
}
int main(){
    cout<<"You are in main"<<endl;
    india();
}