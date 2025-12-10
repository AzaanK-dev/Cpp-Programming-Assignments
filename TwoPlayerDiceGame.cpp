// Write a program that simulates a two-player dice-rolling game.
// The program asks both players to enter their names, a target total value, and the number of rounds to play.
// In each round, both players roll two dice (random numbers from 1 to 6).
// If the sum of a player’s two dice equals the target value, that player scores a hit.
// After all rounds finish, the program displays the number of hits for both players and announces the winner or declares a tie.

// Code:

#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    string pName1,pName2;
    cout << "Name of player 1: ";
    cin >> pName1;
    cout << "Name of player 2: ";
    cin >> pName2;
    int rounds,target,r1,r2,r3,r4,p1{0},p2{0};
    cout << "Target Value: ";
    cin >> target;
    cout << "No. of rounds: ";
    cin >> rounds;
        srand(time(0));
    for(int i=1 ; i<=rounds ; i++){
        r1 = 1 + rand() % 6;
        r2 = 1 + rand() % 6;
        r3 = 1 + rand() % 6;
        r4 = 1 + rand() % 6;
        cout << "Round: " << i << endl;
        cout << pName1 <<" rolls "<<r1<<" and "<<r2<<"  Total: "<<r1+r2<<endl;
        cout << pName2 <<" rolls "<<r3<<" and "<<r4<<"  Total: "<<r3+r4<<endl;
        if(r1+r2==target){
            p1++;
        }
        if(r3+r4==target){
            p2++;
        }
    }
    cout << pName1 << " hits: "<< p1 << endl;
    cout << pName2 << " hits: "<< p2 << endl;
    if(p1>p2){
        cout << pName1 << " wins.";
    }else if(p1<p2){
        cout << pName2 << " wins.";
    }else if(p1==p2){
        cout << "Match Tied";
    }
}