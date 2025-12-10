// Finds the maximum sum of contiguous subarray efficiently by using Kadane Algorithm.

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int curr=0, lgt=0, n;
    cout << "Array size: ";
    cin >> n;
    int arr[n]={0};
    for(int i=0; i<n; i++){
        cout << "Element "<<i+1<<": ";
        cin >> arr[i];
    }

    for(int i=0; i<n; i++){
        curr = fmax(arr[i], curr + arr[i]);
        lgt = fmax(curr, lgt);
    }
    cout << "Max sum of subarray is " << lgt << endl;
}
