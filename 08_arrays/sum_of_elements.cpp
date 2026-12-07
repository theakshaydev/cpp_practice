#include<iostream>
using namespace std;
int main(){
    int arr[]={12,23,45,67,89,01,21,54,65,87,99};
    int n;
    n=sizeof (arr)/4;
    cout<<"The array is : "<<endl;
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int sum=0;
    for(int i=0;i<=n;i++){
        sum += arr[i];
    }
    cout<<"Sum of all elements: "<<sum<<endl;
}