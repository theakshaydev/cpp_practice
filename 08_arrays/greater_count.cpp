#include<iostream>
using namespace std;
int main(){
    int arr[]={12,34,53,32,78,56,11,98};
    int x;
    cout<<"Enter a number to compare: ";
    cin>>x;
    int count=0;
    int n=sizeof(arr)/4;
    for(int i=0;i<n;i++){
        if(arr[i]>x){
            count++;
        }
    }
    cout<<count;
}