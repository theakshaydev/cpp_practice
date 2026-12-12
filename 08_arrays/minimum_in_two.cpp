#include<iostream>
#include<climits>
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
    }
    cout<<"the 2-d array is: "<<endl;
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int mn = INT_MAX;
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            mn =min(mn,arr[i][j]);
        }
    }
    cout<<"the minimum element from the array is : "<<mn;
}