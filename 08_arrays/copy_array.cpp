#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of the array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //copying array element in the another array
    int brr[n];
    for(int i=0;i<n;i++){
        brr[i] = arr[i];
    }
    cout<<"After copying array in the another array"<<endl;
    for(int i=0;i<n;i++){
        cout<<brr[i];
    }
}