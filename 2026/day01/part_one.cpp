/* Advent of Code Day 1 Part 1 
   Written for C++98 */
#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    map <int, int> id_counts;
    map <int, int>::iterator it; 
    int i;
    vector <int> maxes(3);

    /* Create a map where key = ID, value = count of ID */
    while (cin >> i) {
        it = id_counts.find(i);
        if (it == id_counts.end())
            id_counts.insert(make_pair(i, 1));
        else
            it->second++;
    }

    /* Time: O(3n)
    Loop through the map 3 times. Find the max value each time, save, and remove pair. */
    for (i = 0; i < 3; i++) {
        maxes[i] = id_counts.begin()->first;
        int current_max = id_counts.begin()->second;
        for (it = id_counts.begin(); it != id_counts.end(); it++) {
            if (it->second >= current_max) {
                maxes[i]    = it->first;
                current_max = it->second;
            }
        }
        id_counts.erase(id_counts.find(maxes[i]));
    } 
    
    cout << "the top three inputs are " << maxes[0] << " " << maxes[1] << " " << maxes[2] << endl;
    cout << "multipled together: " << (maxes[0] * maxes[1] * maxes[2]) << endl;
}