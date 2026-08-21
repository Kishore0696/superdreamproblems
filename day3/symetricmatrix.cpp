#include<bits/stdc++.h>
using namespace std;

int main(){
    int r,c;
    cin>>r>>c;
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i<j){
                if(arr[i][j]!=arr[j][i]){
                    cout<<false;
                    break;
                }
            }
        }
    }
    cout<<true;
}
