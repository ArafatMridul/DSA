#include<bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    int arr[n-1] = {1, 2, 5, 4};
    
    // Sum method
    // int totalSum = n * (n+1) / 2;
    // int arrSum = 0;

    // for(int i=0; i<n-1; i++) {
    //     arrSum+=arr[i];
    // }

    // cout << "Missing number is : " << totalSum - arrSum;

    // XOR method
    int xor1 = 0;
    int xor2 = 0;
    for(int i=0; i<n-1; i++) {
        xor2 = xor2 ^ arr[i];
        xor1 = xor1 ^ (i+1);
    }
    xor1 = xor1 ^ n;
    int ans = xor1 ^ xor2;

    cout << "Missing number is : " << ans;

    return 0;
}