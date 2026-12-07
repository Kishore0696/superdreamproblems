#include<bits/stdc++.h>
using namespace std;

int happystring(string s){
    int n=s.length();
    int ec=0,res=0;
    /*
    int ss[n]={0};
    if(s[n-1]=='e') ss[n-1]=1;
    else s[n-1]=0;
    for(int i=n-2;i>=0;i--){
        if(s[i]=='e') ss[i]=ss[i+1]+1;
        else ss[i]=ss[i+1];
    }

    for(int i=0;i<n;i++){
        if(s[i]=='w') res+=ss[i];
    }
    */
    for(int i=n-1;i>=0;i--){
        if(s[i]=='e') ec++;
        if(s[i]=='w') res+=ec;
    }
    return res;
}

int main(){
    string s= "xwyeewexyewxeyewewxeyew";
    cout<<happystring(s);
}