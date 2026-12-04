#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int prifixa[n];
    for(int i=0;i<n;i++){
        prifixa[i+1]=prifixa[i]+a[i];
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        int sum=0;
        cin>>l>>r;
        if(l>r){
            sum=-1;
        }
        else{
            sum=prifixa[r+1]-prifixa[l];
        }
        cout<<sum<<" ";
    }
    return 0;
}