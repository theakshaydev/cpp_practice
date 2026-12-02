#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter the percentage of students: ";
    cin>>x;
    if(x>=80 && x<=100){
        cout<<"Very good";
    }
    else if(x>=61 && x<=80){
        cout<<"Good";
    }
    else if(x>=41 && x<=60){
        cout<<"Average";
    }
    else if(x>=0 && x<=40){
        cout<<"Fail";
    }
    else{
        cout<<"Invalid percentage";
    }
}