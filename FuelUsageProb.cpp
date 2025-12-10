// Input kilometers driven and liters of fuel per trip. Calculate km per liter for each trip and total km per liter.

#include <iostream>
using namespace std;

int main() {
    double km{1}, fuel, kml{0}, totalLtr{0}, totalKm{0}, total{0};
    while(km>0){
        cout << "Enter kilometers driven (-1 to quit): ";
        cin >> km;
        if(km<0) break;
        cout << "Enter liters used: ";
        cin >> fuel;
        kml = km/fuel;
        cout << "Kms per liter this trip: " << kml << endl;
        totalLtr += fuel; 
        totalKm += km;
        total = totalKm/totalLtr;
    }
    cout << "Total kms per liter: " << total << endl;
}
