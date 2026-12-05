#include<bits/stdc++.h>
using namespace std;

int nonrepeatedelement(vector<int>& nums){
    int x=0;
    for(int d:nums){
        x^=d;
    }
    return x;
}

int main(){

}