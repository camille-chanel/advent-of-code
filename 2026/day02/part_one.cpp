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

    /* O(6n) For each input char, see what char it matches in "roygbv"
       You will always be keeping track of where you are currently in
       "roygbv" with pos, and you will move forward a min of 1 and max of 6 units. */
    for (int i = 0; i < input.size(); i++) { // i is position in input string
        for (int j = 1; j < rainbow.size() + 1; j++) { // j is # of dist units moved, min 1 max 6
            pos = (pos + 1) % rainbow.length();  
            if (input[i] == rainbow[pos]) { // if the input character matches
                distance += j;
                break;
            }
       }
    }
    cout << "distance is " << distance << endl;
}