#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7,9,10};
    int n=sizeof(arr)/4;
    cout<<"the array is : ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"After changing the value of all odd index element to its second multiple and increament all even index value by 10 the array is: "<<endl;
    for(int i=0;i<n;i++){
        //all even index elements to its value by 10
        if(i%2 ==0){
            cout<<arr[i]+10<<" ";
        }
        //all odd index elements to its second multiple
        else{
            cout<<arr[i]*2<<" ";
        }
    }
}