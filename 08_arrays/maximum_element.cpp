#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[]={-35,23,67,90,-34,89};
    int n;
    n=sizeof (arr)/4;
    cout<<"The array is : "<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    //maximum element from the array 
    int mx=INT_MIN;
    for(int i=0;i<n;i++){
        mx =max(mx,arr[i]);
    }
    cout<<endl;
    cout<<"The maximum element is: "<<mx;
}