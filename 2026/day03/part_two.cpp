#include <iostream>
#include <vector>
using namespace std;

int count_squares_normally(vector < vector <bool> > my_input) {
    int count = 0;
    int total_rows = my_input.size();
    int row_length = my_input[0].size();
    //cout << total_rows << endl;
    //cout << row_length << endl;

    for (int i = 0; i < total_rows; i++) {
        for (int j = 0; j < row_length; j++) {
            if (!my_input[i][j]) { //breaks on my_input[2][0]
                cout << "my_input[" << i;
                cout << "][" << j << "] is " << my_input[i][j] << endl;
                continue;
            }
            for (int dist = 1; (dist + j) < row_length; dist++) {
                if ((my_input[i][j + dist]) &&
                    (my_input[i + dist][j]) &&
                    (my_input[i + dist][j + dist])) {
                        count++;
                }
            }
        }
    }
    return count;
}

int count_squares_diagonal(vector < vector <bool> > my_input, int offset) {
    //probably needs to be recursive, call with offset of 1, 2, ... Num_rows - 1
    return 0;
}

int main() {
    string line;
    vector < vector <bool> > input;
    int line_count = 0;

    while (getline(cin, line)) {
        input.push_back(vector <bool>(0));
        for (int i = 0; i < line.size(); i++) {
            if (line[i] == '#') input[line_count].push_back(true);
            if (line[i] == '.') input[line_count].push_back(false);
        }
        line_count++;
    }

    int reg_count  = count_squares_normally(input);
    int diag_count = count_squares_diagonal(input, 0);
    cout << "count = " << reg_count + diag_count << endl;
}