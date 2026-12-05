/* Advent of Code Day 2 Part 1 
   Written for C++98 because I cling to the past
   R O Y G B V 
   0 1 2 3 4 5  */
#include <iostream>
#include <vector>
using namespace std;

int main() {
    string rainbow = "roygbv";
    string input;
    int distance = 0;
    int pos = 0;
    
    cin >> input;
    for (int i = 0; i < input.size(); i++) { // i is position in input string
        for (int j = 1; j < rainbow.size() + 1; j++) { // j is # of places moved, min 1 max 6
            pos = (pos + 1) % rainbow.length();  
            if (input[i] == rainbow[pos]) { // if the input character matches
                distance += j;
                break;
            }
       }
    }
    cout << "distance is " << distance << endl;
}