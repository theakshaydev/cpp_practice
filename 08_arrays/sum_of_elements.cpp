#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    cout<<"The array is : "<<endl;
    for(int i=0;i<=4;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int sum=0;
    for(int i=0;i<=4;i++){
        sum += arr[i];
    }
    cout<<"Sum of all elements: "<<sum;
}