#include<bits/stdc++.h>
using namespace std;

int main() {
    int n1 = 6;
    int n2 = 6;
    int arr1[n1] = {1, 2, 3, 4, 4, 5};
    int arr2[n2] = {2, 3, 4, 4, 5, 6};
    vector<int> intsecArr;

    int i = 0;
    int j = 0;

    while(i<n1 && j<n2) {
        if(arr1[i] < arr2[j]) {
            i++; 
        } else if(arr1[i] > arr2[j]) {
            j++;
        } else {
            intsecArr.push_back(arr1[i]);
            i++;
            j++;
        }
    }

    for(int i=0; i<intsecArr.size(); i++) {
        cout << intsecArr[i] << " ";
    }

    return 0;
}