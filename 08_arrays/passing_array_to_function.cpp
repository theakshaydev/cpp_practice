#include<iostream>
using namespace std;
void change(int arr[]){
    arr[0]=96;
}
int main(){
    int arr[5]={1,2,3,4,5};
    cout<<"The array is : "<<endl;
    for(int i=0;i<=4;i++){
        cout<<arr[i]<<" ";
    }
    //array is pass by reference
    cout<<endl;
    change(arr);
    cout<<"after changing the array is : "<<endl;
    for(int i=0;i<=4;i++){
        cout<<arr[i]<<" ";
    }
}