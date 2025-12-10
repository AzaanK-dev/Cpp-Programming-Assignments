// Converts decimal number to hexadecimal, octal, and binary.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int dec;
    cout << "Enter decimal no: ";
    cin >> dec;
    string hex, oct, bin;
    int org = dec;

    if(dec==0) hex=oct=bin="0";

    while(dec!=0){
        int rem = dec % 16;
        hex = (rem<=9 ? to_string(rem) : string(1,'A'+(rem-10))) + hex;
        dec/=16;
    }
    cout << "Hexadecimal no: " << hex << endl;

    dec = org;
    while(dec!=0){
        oct = to_string(dec%8) + oct;
        dec/=8;
    }
    cout << "Octal no: " << oct << endl;

    dec = org;
    while(dec!=0){
        bin = to_string(dec%2) + bin;
        dec/=2;
    }
    cout << "Binary no: " << bin << endl;
}
