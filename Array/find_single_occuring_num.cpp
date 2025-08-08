#include<bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    int arr[n] = {1, 1, 2, 2, 3, 3, 4};
    int ans= 0;

    for(int i=0; i<n; i++) {
        ans ^= arr[i];
    }

    cout << ans;

    return 0;
}