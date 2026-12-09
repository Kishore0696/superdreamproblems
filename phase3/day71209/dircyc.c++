#include<bits/stdc++.h>
using namespace std;

bool dfsutil(vector<vector<int>>& adjlist, int u, vector<bool>& visited, vector<bool>& activepath){
    visited[u]=true;
    activepath[u]=true;
    for(int &v:adjlist[u]){
        if(visited[v]==false && dfsutil(adjlist,v,visited,activepath)){
            return true;
        }
        else if(activepath[v]==true) return true;
    }
    activepath[u]=false;
    return false;
}

int main(){
    
}