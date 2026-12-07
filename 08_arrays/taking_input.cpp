#include<iostream>
using namespace std;
int main(){
    int arr[5];
    cout<<"Enter the element: "<<endl;
    for(int i=0;i<=4;i++){
        cin>>arr[i];
    }
    cout<<"The array is : "<<endl;
    for(int i=0;i<=4;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    //updation
    cout<<"After updation array is : "<<endl;
    arr[0]=100;
    for(int i=0;i<=4;i++){
        cout<<arr[i]<<" ";
    }
}