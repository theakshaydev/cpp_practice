#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of the array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //reversing array
    int i=0;
    int j=n-1;
    while(i<j){
        int temp =arr[i];
        arr[i] =arr[j];
        arr[j] =temp;
        i++;
        j--;
    }
    cout<<"After reversing the array without using extra variable : ";
    for(int i=0;i<n;i++){
        cout<<arr[i] <<" ";
    }
}