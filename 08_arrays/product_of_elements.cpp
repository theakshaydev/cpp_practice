#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter no of rows : ";
    cin>>m;
    cout<<"Enter no of column : ";
    cin>>n;
    int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
        cout<<endl;
    }
    cout<<"the 2-d array is: "<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int product =1;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            product *= arr[i][j];
        }
    }
    cout<<"The sum of the elements from the array is: "<<product;
}