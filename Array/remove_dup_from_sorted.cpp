#include<bits/stdc++.h>
using namespace std;

int main() {
    int n = 7;
    int arr[n] = {1, 1, 2, 2, 2, 3, 3};

    int i=0;
    for(int j=1; j<n; j++) {
        if(arr[j] != arr[i]) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    for(int i=0; i<n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << i;
    return 0;
}