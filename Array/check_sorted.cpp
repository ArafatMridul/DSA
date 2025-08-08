#include<bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    int arr[n] = {1, 2, 2, 4, 5};

    for(int i=0; i<n-1; i++) {
        if(arr[i] <= arr[i+1]) {
            cout << "Sorted!" << endl;
            break;
        }
    }

    return 0;
}