// Distributes chocolates to minimize difference among students.

#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout << "No. of packets: ";
    cin >> n;
    int arr[n]={0};
    for(int i=0; i<n; i++){
        cout << "No. of chocolates in packet "<<i+1<<": ";
        cin >> arr[i];
    }
    cout << "No. of students: ";
    cin >> m;

    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]) swap(arr[j],arr[j+1]);
        }
    }

    int minDiff;
    if(n!=m){
        minDiff = arr[m-1]-arr[0];
        for(int i=1; i<=n-m; i++){
            int diff = arr[i+m-1]-arr[i];
            if(diff<minDiff) minDiff = diff;
        }
    } else {
        minDiff = arr[n-1]-arr[0];
    }
    cout << "Minimum difference: " << minDiff << endl;
}
