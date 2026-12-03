#include <cstdlib>
#include <fstream>
#include <vector>
#include <iostream>

using namespace std;

// original code
// int recursive_check(int i, int j, vector<vector<char>>& v){
//     int total = 0;
//     if(v[i][j]=='#'){
//         // now only checking for k
//         for(int k=1; (k)<v.size()&&(k)<v[i].size(); k++){
//             // if(v[i+k][j] == '#' && v[i][j+k] == '#' && v[i+k][j+k] == '#') total++;
//             // this is the total number of us going down after going right (from initial perspective, changes for other perspectives)
//             for(int d=0; d<k; d++){ // we do not need this to be larger than k because then we'd be doubling counts
//                 // TODO build the guards to check in v
//                 if(v[i+d][j+(k-d)] == '#' && v[i+(k-d)][j-d] == '#' && v[i-d][j-(k-d)] == '#') total++;
//             }
           
//         }
//     }
//     return total;
// }


// Let ai create the bound checking
bool inBounds(int r, int c, const vector<vector<char>>& v){
    return r >= 0 && r < (int)v.size() && c >= 0 && c < (int)v[r].size();
}

bool isHash(int r, int c, const vector<vector<char>>& v){
    return inBounds(r, c, v) && v[r][c] == '#';
}

int recursive_check(int i, int j, vector<vector<char>>& v){
    int total = 0;
    if(isHash(i, j, v)){
        // now only checking for k
        for(int k=1; k<v.size()&&k<v[i].size(); k++){
            // if(v[i+k][j] == '#' && v[i][j+k] == '#' && v[i+k][j+k] == '#') total++;
            // this is the total number of us going down after going right (from initial perspective, changes for other perspectives)
            for(int d=0; d<k; d++){ // we do not need this to be larger than k because then we'd be doubling counts
                // Ok i was lazy here because I came up with a system and then I noticed that I was not going based on the origin but the last point in the square
                // So the quick fix was to place the already calculated value into the next line for the same check.
                if(isHash(i+d, j+(k-d), v) &&
                   isHash((i+d)+(k-d), (j+(k-d))-d, v) &&
                   isHash((i+d)+(k-d)-d, (j+(k-d))-d-(k-d), v)) total++;
            }
        }
    }
    return total;
}

int main(){

    vector<vector<char>> v;

    string str;
    ifstream InputFile("input.txt");

    while(getline(InputFile, str)){
        v.push_back(vector<char>(str.begin(), str.end()));
    }


    // now do the check
    int total = 0;
    for(int i=0; i<v.size()-1; i++){
        for(int j=0; j<v[i].size()-1; j++){
            total += recursive_check(i, j, v);
        }
    }

    cout << total << endl;

    return EXIT_SUCCESS;
}