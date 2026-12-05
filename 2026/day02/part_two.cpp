#include <iostream>
using namespace std;
/* R O Y G B V 
   0 1 2 3 4 5 */
string rearrange_string(string input_string) {
    string rainbow = "roygbv"; //maybe not needed here idk
    bool reverse = false;
    int counts[26] = {0}; // this is very C lol and honestly i'm like thinking this is wasteful its not 6 hah
    for (int i = 0; i < input_string.size(); i++) {
        counts[input_string[i] - 'a']++; //had rainbow[i] here whoops
        cout << input_string[i] - 'a' << endl;
    }
    // messin with the indices is tricky and you gotta compile and check
    // above is good, below is not
    cout << "# of r's: " << counts['r' - 'a'] << endl;
    cout << "# of o's: " << counts['o' - 'a'] << endl;
    cout << "# of y's: " << counts['y' - 'a'] << endl;
    cout << "# of g's: " << counts['g' - 'a'] << endl;
    cout << "# of b's: " << counts['b' - 'a'] << endl;
    cout << "# of v's: " << counts['v' - 'a'] << endl;

    // go thru the string "rainbow", forwards, printing/appending to a new string
    // until you hit a letter that has a count of 0 or 1,
    // then start going thru "rainbow" in reverse
    // ^ idk why I thought this, 
    // you append the r's and then ALWAYS go backwards duh
    string new_string;
    //for (int i = 0; i < rainbow.size(); i++) {
        int current_letter_count = counts[rainbow[0] - 'a'];
        char current_letter = rainbow[0];
        new_string.append(current_letter_count, current_letter); //this isn't C-like but oh well, I guess like one modern conv is fine
        // i needed to reset any letter's counts that i appended to zero
        // because if go backwards i may count them again 
        // (i took r into consideration, skipping it (i > 0 down there) but not the rest
        // HMMM with the additional of the one line below, now it's too low 
        counts[rainbow[0] - 'a'] = 0;
        // ^ adding this line went from distance = 169 to distance = 83. Right answer is 103.
        // string was: rrroooyyygggbbbvvvvvvbbbgggyyyooo (169)
        // versus    : rrroooyyygggbbbvvv (83) <- this but dist wrong
        //             ^ this second string is correct, the input is roygbv x 3
        //               the distances for the other examples still work
        //                   since now the string should be right, move onto the dist formula
        cout << "some string test: " << new_string << endl;
        //if ((current_letter_count == 0) || (current_letter_count == 1)) {
          //  reverse = true;
          //  break; // maybe i don't need reverse var since i'm immediately gonna reverse  
        //}
    //}
    for (int i = rainbow.size() - 1; i > 0; i--) { //you've already tried r no matter what, no need for i >= 0
        int current_letter_count = counts[rainbow[i] - 'a'];
        char current_letter = rainbow[i];
        new_string.append(current_letter_count, current_letter);
    }
    return new_string;
}

// taken from part 1
int calc_distance(string rearranged_str) {
    string rainbow = "roygbv";
    int distance = 0;
    int pos = 0; // position in "roygbv"
    
    for (int i = 0; i < rearranged_str.size(); i++) { // i is position in input string
        for (int j = 1; j < rainbow.size() + 1; j++) { // j is # of places moved, min 1 max 6
            //pos++; //if this works, idk how i passed part 1
            pos = (pos + 1) % rainbow.length();  
            // ^ whelp i guess this line actually breaks
            //.  "rrr" pos should stay at 0, 0, 0
            // actually no not necessarily - when j = 6, (6 + 1) % 6 is 'o'
            if (rearranged_str[i] == rainbow[pos]) { // if the input character matches
                distance += j;
                cout << "  current distance " << distance << endl;
                cout << "   i = " << i << ", rearranged_str[i] " << rearranged_str[i] << endl;
                break;
            }
       }
    }
    cout << "distance is " << distance << endl;
    return distance;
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
    string input;

    cin >> input;
    //input = "vrvbvg"; // actually let's make this a function - 
    // rearrange input string, and then call what we did last time
    string new_input = rearrange_string(input);
    cout << "new input = " << new_input << endl;
    int dist = calc_distance(new_input);
    cout << "DISTANCE = " << dist << endl;
}