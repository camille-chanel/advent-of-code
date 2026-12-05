#include <iostream>
using namespace std;
/* R O Y G B V 
   0 1 2 3 4 5 */
int rearrange_string(int input_string) {
    
}

int main() {
    // ex rybryb
    //   re-arrange to rrbbyy and dist 32
    // if there is only 1 r, you would do all the v's next
    // okay that's literally the next example they give, ha
    // ex vrvbvg
    //  rvvvbg dist 33

    // is the edge case truly if there are 0 or 1 r's go to v's
    //   and work backwards, otherwise move forward?
    // I guess same with any letter. forward: rr ygbv is rr vbgy
    // so if any letter has 0 or 1, start going backward. once you
    // go backward, stay that way
    bool reverse = false; // i may not use it, but helps me keep track
    string rainbow = "roygbv";
    string input;

    input = "vrvbvg"; // actually let's make this a function - 
    // rearrange input string, and then call what we did last time
}