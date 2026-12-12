#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[15];
    cout<<"Enter the element of the array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int largest = INT_MIN;
    int secondlargest = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            secondlargest = largest;
            largest =arr[i];
        }
    }
    cout<<"the second largest number is: "<<secondlargest;
}