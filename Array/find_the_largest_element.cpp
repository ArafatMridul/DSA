#include<bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    int arr[n] = {1, 3, 2, 4, 10};

    int largest = arr[0];
    for(int i=0; i<n; i++) {
        if(arr[i] > largest) {
            largest = arr[i];
        }
    }
    cout << largest<< endl;

    return 0;
}