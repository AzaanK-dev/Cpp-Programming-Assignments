// Calculates water trapped between bars in an array.

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, lmax=0, rmax=0, minHeight=0, sum=0, diff=0;
    cout << "Array size: ";
    cin >> n;
    int arr[n]={0};
    for(int i=0; i<n; i++){
        cout << "Element "<<i+1<<": ";
        cin >> arr[i];
    }

    lmax = arr[0];
    for(int i=0; i<n; i++){
        if(lmax<arr[i]) lmax = arr[i];
        if(i<n-1){
            rmax = arr[i+1];
            for(int j=i+1; j<n; j++){
                if(rmax<arr[j]) rmax = arr[j];
            }
        } else rmax = arr[i];

        minHeight = fmin(lmax,rmax);
        diff = minHeight-arr[i];
        if(diff>=0) sum += diff;
    }
    cout << "Total water trapped: " << sum << " units." << endl;
}
