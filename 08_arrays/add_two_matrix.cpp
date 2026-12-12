#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter no of rows : ";
    cin>>m;
    cout<<"Enter no of column : ";
    cin>>n;
    int arr[m][n];
    cout<<"Enter the elements of the first matrix:"<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    int brr[m][n];
    cout<<"Enter the second matrix element: "<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>brr[i][j];
        }
    }
    int c[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            c[i][j] = arr[i][j]+brr[i][j];
        }
    }
    cout<<"The added matrix is : "<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<c[i][j]<<" ";
        }
        cout<<endl;
    }
}