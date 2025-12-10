// Displays compound interest table for multiple interest rates.

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double amount, total, rate;
    int yr;
    cout << "Amount: ";
    cin >> amount;
    cout << "Years: ";
    cin >> yr;

    cout << "Year" << setw(28) << "Amount at the end of yr" << endl;
    for(int r=5; r<=10; r++){
        rate = (double)r/100.0;
        cout << r << "% interest rate" << endl;
        for(int i=1; i<=yr; i++){
            total = amount * pow(1.0+rate,i);
            cout << setw(4) << i << setw(28) << setprecision(2) << fixed << total << endl;
        }
        cout << endl;
    }
}
