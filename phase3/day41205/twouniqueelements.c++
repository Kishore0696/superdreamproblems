#include<bits/stdc++.h>
using namespace std;

vector<int> nonrepeatedtwoelements(vector<int>& v){
    int n=v.size();
    int x=0;
    for(int p:v){
        x^=p;
    }
    int d=x & -x;
    int n0=0,n1=1;
    for(int p:v){
        if(p&d){
            n1^=p;
        }
        else{
            n0^=p;
        }
    }
    return {n0,n1};
}

int main(){
    
}