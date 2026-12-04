#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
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
            for(int i=l;i<=r;i++){
                sum+=a[i];
            }
        }
        cout<<sum<<" ";
    }
    return 0 ;
}