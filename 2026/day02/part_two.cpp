#include <iostream>
using namespace std;
/* R O Y G B V 
   0 1 2 3 4 5 */

string rearrange_string(string input_string) {
    string new_string;
    string rainbow = "roygbv"; 
    int counts[26] = {0};

    /* Count the number of each letter */
    for (int i = 0; i < input_string.size(); i++) {
        counts[input_string[i] - 'a']++;
    }
    
    /* Rearrange the r's */
    char current_letter = rainbow[0];
    int current_letter_count = counts[rainbow[0] - 'a'];
    new_string.append(current_letter_count, current_letter);

    /* Append the rest in backwards order 
       i.e. all v's next, then all b's, etc. */
    for (int i = rainbow.size() - 1; i > 0; i--) {
        current_letter = rainbow[i];
        current_letter_count = counts[rainbow[i] - 'a'];
        new_string.append(current_letter_count, current_letter);
    }
    return new_string;
}

/* Same as part 1 - just in a function */
int calc_distance(string rearranged_str) {
    string rainbow = "roygbv";
    int distance = 0;
    int pos = 0; // position in "roygbv"
    
    for (int i = 0; i < rearranged_str.size(); i++) {
        for (int j = 1; j < rainbow.size() + 1; j++) {
            pos = (pos + 1) % rainbow.length();  
            if (rearranged_str[i] == rainbow[pos]) {
                distance += j;
                break;
            }
       }
    }
    return distance;
}

int main() {
    string input;
    cin >> input;

    string new_input = rearrange_string(input);
    int dist = calc_distance(new_input);

    cout << "DISTANCE = " << dist << endl;
}