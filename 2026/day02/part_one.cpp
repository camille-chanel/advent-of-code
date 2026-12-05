/* Advent of Code Day 2 Part 1 
   Written for C++98 because I cling to the past
   R O Y G B V 
   0 1 2 3 4 5 
   Attempted to write stream of consciousness in comments 
   to record thought process later */
#include <iostream>
#include <vector>
using namespace std;

int main() {
    string rainbow = "roygbv";
    string input;
    int distance = 0;
    int pos = 0;
    cin >> input;
    //input = "obbvb";
    /* test: obbvb = 1 + 3 + 6 + 1 + 5 */
    for (int i = 0; i < input.size(); i++) { // i is position in input string
        //input[0] is 'o'. need to associate 'o' with 1
        //position in rainbow string is 0 and if we loop to look for 'o',
        //we move 1. if you are at the end of the string, reset the position to 0, add
        //one to the distance, and continue;
        // pos is the position in "rainbow" 
        // if you have two "b"s in a row, you also can't stay put, so go ahead and
        // start it moved forward by 1 (min foward movement is 1)
        // max it can move is 6 places, so must be possible for j to = 6
        cout << "outer " << input[i] << " pos " << pos << endl;
        for (int j = 1; j < rainbow.size() + 1; j++) { // j number of places moved, min 1 max 6
            cout << " inner " << input[i];
            pos = (pos + 1) % rainbow.length();  //i had pos + j here and randomly worked until the last letter, so i had to put all those cout statements in
            cout << " pos " << pos << endl;
            if (input[i] == rainbow[pos]) { //if the input character matches
                distance += j;
                cout << "  current distance " << distance << endl;
                cout << "  input[i] " << input[i] << endl;
                // update your position in "roygbv"
                // if you are at "v" (5) and move 2 that's "o" (1)
                //               pos = 5 + (2 % 6), nope... (5 + 2) % 6
                // i used to have pos here, not before the if 
                break; //leave this loop
            }
       }
    }
    cout << "distance is " << distance << endl;
    
}