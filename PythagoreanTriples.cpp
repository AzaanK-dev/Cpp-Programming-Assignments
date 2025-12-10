// Finds all Pythagorean triplets within 1–500 range.

#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    cout << "Side 1" << setw(10) << "Side 2" << setw(15) << "Hypotenuse" << endl;
    for(int fst=1; fst<=500; fst++){
        for(int sec=1; sec<=500; sec++){
            for(int hyp=1; hyp<=500; hyp++){
                if(pow(fst,2)+pow(sec,2)==pow(hyp,2)){
                    cout << setw(6) << fst << setw(10) << sec << setw(15) << hyp << endl;
                }
            }
        }
    }
}
