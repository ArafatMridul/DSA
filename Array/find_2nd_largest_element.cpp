#include<bits/stdc++.h>
using namespace std;

int main() {
    int n = 6;
    int arr[n] = {1, 2, 4, 8, 3, 5};
    int largest = arr[0];
    int sLargest = INT_MIN;

    for(int i=0; i<n; i++) {
        if(arr[i] > largest) {
            sLargest = largest;
            largest = arr[i];
        } else if(arr[i] < largest && arr[i] > sLargest) {
            sLargest = arr[i];
        }
    }
    cout << largest << endl;
    cout << sLargest << endl;

    return 0;
}