#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    int original[n];
    cout<<"Enter the elements of the array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     for(int i=0;i<n;i++){
        original[i] = arr[i];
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
    cout<<"After reversing the array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i] <<" ";
    }
    bool flag = true;
    for(int i=0;i<n;i++){
        if(arr[i] != original[i]){
            flag = false;
            break;
        }
    }
    cout<<endl;
    if(flag == false){
        cout<<"the array is not palindrome"<<endl;
    }
    else{
        cout<<"the array is palindrome"<<endl;
    }
}