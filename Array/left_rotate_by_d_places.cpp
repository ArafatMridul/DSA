#include<bits/stdc++.h>
using namespace std;

void reverse(int arr[], int si, int ei) {
    while( si < ei ) {
        int temp = arr[si];
        arr[si] = arr[ei];
        arr[ei] = temp;
        si++;
        ei--;
    }
}

int main() {
    int n = 5;
    int arr[n] = {1, 2, 3, 4, 5};

    int d = 3;
    d = d % n;

    reverse(arr, 0, d-1);
    reverse(arr, d, n-1);
    reverse(arr, 0, n-1);

    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}