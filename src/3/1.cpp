#include <cstdlib>
#include <fstream>
#include <vector>
#include <iostream>

using namespace std;

int recursive_check(int i, int j, vector<vector<char>>& v){
    int total = 0;
    if(v[i][j]=='#'){
        for(int k=1; (i+k)<v.size()&&(j+k)<v[i].size(); k++){
            if(v[i+k][j] == '#' && v[i][j+k] == '#' && v[i+k][j+k] == '#') total++;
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