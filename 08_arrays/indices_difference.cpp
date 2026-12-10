// difference between the sum of element at even indices to the sum of elements at odd indices
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of  the array: ";
    cin>>n;
    int arr[15];
    cout<<"Enter the elements of the array: "<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int evensum =0;
    int oddsum=0;
    for(int i=0;i<n;i++){
        if(i%2 ==0 ){
            evensum += arr[i];
        }
        else{
            oddsum += arr[i];
        }
    }
    cout<<"sum of the element at even indices: "<<evensum<<endl;
    cout<<"sum of the element at odd indices: "<<oddsum<<endl;
    cout<<"difference between even indices elements and odd indices elements: "<<evensum - oddsum;
}