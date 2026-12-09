#include <bits/stdc++.h>
using namespace std;

void binary(int n) {
    if (n == 0)
        return;

    binary(n / 2);

    cout << n % 2<<" ";
}

int main() {
    vector<int> nums(3);
    for(int i=0;i<3;i++){
        cin>>nums[i];
    }
    for(int i=0;i<3;i++){
        binary(nums[i]);
    }
}