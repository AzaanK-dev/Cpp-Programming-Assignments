// Checks if a number is pandigital (contains digits 1–9 exactly once).

#include <iostream>
using namespace std;

void isPandigital(int arr[], int num, int size){
    int countDgt=0, n=0, counter=0, dgt=0, org=num;
    while(num!=0){
        num/=10;
        countDgt++;
    }
    n=countDgt;
    num=org;
    while(num!=0){
        dgt = num % 10;
        num/=10;
        for(int i=0; i<n; i++){
            if(dgt==arr[i]){
                counter++;
                swap(arr[i], arr[n-1]);
                n--;
            }
        }
    }
    cout << (counter==countDgt ? "True" : "False") << endl;
}

int main() {
    int num;
    cout << "Enter number: ";
    cin >> num;
    int arr[9]={1,2,3,4,5,6,7,8,9};
    isPandigital(arr,num,9);
}
