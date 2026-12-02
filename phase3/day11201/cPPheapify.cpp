#include<bits/stdc++.h>
using namespace std;

void heapify(int arr[],int n,int i){
    int smallest=i;
    int left = 2*i+1;
    int right = 2*i+2;

    if(left < n && arr[left] < arr[smallest]){
        smallest=left;
    }
    if(right<n && arr[right] < arr[smallest]){
        smallest=right;
    }
    if(smallest!=i){
        int temp=arr[i];
        arr[i]=arr[smallest];
        arr[smallest]=temp;
        heapify(arr,n,smallest);
    }
}

void minheap(int arr[], int n){
    for(int i=n/2-1; i>=0; --i){
        heapify(arr,n,i);
    }
}

int main(){
    int n;
    cout<<"enter the no of elements";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    minheap(arr,n);
    for(int j=0;j<n;j++){
        cout<<arr[j]<<' ';
    }
}