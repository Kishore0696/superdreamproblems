#include<bits/stdc++.h>
using namespace std;

int main(){
    int a[]={1,1,0,0,1,1,01,1,0};
    int i=0,j=size(a)-1;
    while(i<j){
        if(a[i]==0){
            i++;
        }
        else if(a[j]==1){
            j--;
        }
        else{
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
            i++;
            j--;
        }
    }
    for(int i=0;i<size(a);i++){
        cout<<a[i];
    }
}