#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n,m;
    int arr1[n],arr2[m];
    for(int i=0;i<n;i++){
        cout<<arr1[i]<<" ";
    }
    for(int i=0;i<n;i++){
        cout<<arr2[i]<<" ";
    }

    int res[n+m];
    int i=0,j=0,k=0;
    while(i<m && j<n){
        if(arr1[i]<=arr2[j]){
            res[k]=arr1[i];
        }
        else{
            res[k]=arr2[j];
        }
        k++;
    }
}