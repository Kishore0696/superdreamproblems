#include<bits/stdc++.h>
using namespace std;

int main(){
    int a[]={-8,3,0,8,-3,-10};
    int n=size(a);
    int ps[n] , ss[n];
    ps[0]=a[0];
    for(int i=1;i<n;i++){
        ps[i]=ps[i-1]+a[i];
    }
    ss[n-1]=a[n-1];
    for(int j=n-2;j>=0;j--){
        ss[j]=ss[j+1]+a[j];
    }
    int count=0;
    for(int i=0;i<n;i++){
        if(ps[i]==ss[i]){
            count++;
        }
    }
    cout<<count;
}
