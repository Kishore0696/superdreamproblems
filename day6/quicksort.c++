#include<bits/stdc++.h>
using namespace std; 

int partition(int arr[],int n,int l,int h){
    int pivot=arr[h];
    int i=l-1;
    for(int j=l;j<h;j++){
        if(arr[j]<=pivot){
            i++;
            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
    int temp1=arr[i+1];
    arr[i+1]=arr[h];
    arr[h]=temp1;
    return i+1;
}

void qicksort(int arr[],int n,int l,int h){
    if(l<h){
        int p=partition(arr,n,l,h);
        qicksort(arr,n,l,p-1);
        qicksort(arr,n,p+1,h);
    }
}

int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int l=0;
    int h=n-1;
    qicksort(arr,n,l,h);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}