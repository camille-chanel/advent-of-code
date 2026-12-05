/* Advent of Code Day 1 Part 2 
   Written for C++98 because I cling to the past */
#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    map <int, int> id_counts;
    map <int, int>::iterator it; 
    int i;
    vector <int> mins(3);

    /* Same as part 1 */
    while (cin >> i) {
        it = id_counts.find(i);
        if (it == id_counts.end()) {
            id_counts.insert(make_pair(i, 1));
        } else {
            it->second++;
        }
    }

    /* Same as part 1, just find min values instead of max values. */
    for (i = 0; i < 3; i++) {
        mins[i] = id_counts.begin()->first;
        int current_min = id_counts.begin()->second;
        for (it = id_counts.begin(); it != id_counts.end(); it++) {
            if (it->second <= current_min) {
                mins[i]    = it->first;
                current_min = it->second;
            }
        }
        id_counts.erase(id_counts.find(mins[i]));
    } 
    
    cout << "the bottom three inputs are " << mins[0] << " " << mins[1] << " " << mins[2] << endl;
    cout << "multipled together: " << (mins[0] * mins[1] * mins[2]) << endl;
}