#include <iostream>
#include <vector>
using namespace std;

int main() {
    int count = 0;
    string line;
    vector <string> input;
    /* brute force */
    /* - make a 2-d vector of the input
         dots have value 0, # has value 1
       - loop thru 2-d vec
       - for each cell, test dist 1 thru total rows or cols (whichever smaller)
                                     it seems the maps are all square, doesn't matter
          - test (r, c + dist)
          -      (r + dist, c)
          -      (r + dist, c + dist)
          -      if all have a 1 in that cell (a #) i.e. if cell is "true"
                    then incrase the count of squares
    */
    while (getline(cin, line)) {
        input.push_back(line);
    }

    // test cell by cell, assuming that cell is topmost left of would-be square
    //   no need to test the last row, so i < input.size() - 1
    //                or the last col, so j < input[i].size() - 1
    int total_rows = input.size();
    int row_length = input[0].size();

    /* the amount of indentations makes me cringe */
    for (int i = 0; i < total_rows - 1; i++) {
        for (int j = 0; j < row_length - 1; j++) {
            if (input.at(i).at(j) == '#') {
                for (int dist = 1; (dist + j) < row_length && (dist + i) < total_rows; dist++) {
                    // check out of bounds of dist
                    if ((input.at(i).at(j + dist)        == '#') &&
                        (input.at(i + dist).at(j)        == '#') &&
                        (input.at(i + dist).at(j + dist) == '#')) {
                            count++;
                    }
                }
            }
        }
    }
    cout << "count = " << count << endl;
}