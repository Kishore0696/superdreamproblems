#include<bits/stdc++.h>
using namespace std;

int totalsetbits(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    if(n==2) return 2;
    int k=floor(log2(n));
    int a=k*(1<<(k-1));
    int b=n%(1<<k)+1;
    int c=totalsetbits(n%(1<<k));
    return a+b+c;
}

int main(){
    int n;
    cin>>n;
    cout<<totalsetbits(n);
}