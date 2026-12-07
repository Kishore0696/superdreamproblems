#include<bits/stdc++.h>
using namespace std;

int main(){
    string s= "xwyeewexyewxeyewewxeyew";
    int res=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='w'){
            int ec=0;
            for(int j=i;j<s.length();j++){
                if(s[j]=='e'){
                    ec++;
                }
            }
            res+=ec;
        }
    }
    cout<<res;
}