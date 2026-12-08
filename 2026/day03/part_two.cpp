#include <iostream>
#include <vector>
using namespace std;

int count_squares_normally(vector < vector <bool> > my_input) {
    int count = 0;
    int total_rows = my_input.size();
    int row_length = my_input[0].size();

    for (int i = 0; i < total_rows - 1; i++) {
        for (int j = 0; j < row_length - 1; j++) {
            if (!my_input[i][j])
                continue;
            for (int dist = 1; (dist + j) < row_length && (dist + i < total_rows); dist++) {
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
    int count = 0;
    int total_rows = my_input.size();
    int row_length = my_input[0].size();
    
    for (int i = 0; i < total_rows - 1; i++) {
        for (int j = 0; j < row_length - 1; j++) {
            if (!my_input[i][j])
                continue;
            for (int dist = 1; (dist + j) < row_length && (dist + i < total_rows); dist++) {
                if ((my_input[i + offset][j + dist]) &&
                    (my_input[i + dist][j - offset]) &&
                    (my_input[i + dist + offset][j + dist - offset])) {
                        count++;
                }
            }
        }
    }
    return count;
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
    int diag_count = 0;
    for (int i = 0; i < input.size() - 1; i++) {
        diag_count += count_squares_diagonal(input, 0);
    }
    //int diag_count = count_squares_diagonal(input, 0);
    cout << "count = " << reg_count + diag_count << endl;
}