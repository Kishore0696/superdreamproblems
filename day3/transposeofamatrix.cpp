#include<bits/stdc++.h>
using namespace std;

int main(){
    int m,n;
    cin>>m;
    cin>>n;
    vector<vector<int>>arr(m,vector<int>(n));
    vector<vector<int>>tarr(n,vector<int>(m));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            tarr[j][i]=arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<tarr[i][j]<<" ";
        }
        cout<<endl;
    }
}
