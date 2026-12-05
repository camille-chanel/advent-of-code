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
    string new_string;
    for (int i = 0; i < rainbow.size(); i++) {
        int current_letter_count = counts[rainbow[i] - 'a'];
        char current_letter = rainbow[i];
        new_string.append(current_letter_count, current_letter); //this isn't C-like but oh well, I guess like one modern conv is fine
        cout << "some string test: " << new_string << endl;
        if ((current_letter_count == 0) || (current_letter_count == 1)) {
            reverse = true;
            break; // maybe i don't need reverse var since i'm immediately gonna reverse  
        }
    }
    for (int i = rainbow.size() - 1; i > 0; i--) { //you've already tried r no matter what, no need for i >= 0
        int current_letter_count = counts[rainbow[i] - 'a'];
        char current_letter = rainbow[i];
        new_string.append(current_letter_count, current_letter);
    }
    return new_string;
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
    string new_input = rearrange_string(input);
    cout << "new input = " << new_input << endl;
}