#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
#include <unordered_map>

using namespace std;

// could consider an array of 25 using -"a" to index
// int vals[25][25] = {0};

unordered_map<char, unordered_map<char, int>> jump_map={{'r', {{'r', 6},{'o', 1},{'y', 2},{'g', 3},{'b', 4},{'v', 5}}},
                                                        {'o', {{'r', 5},{'o', 6},{'y', 1},{'g', 2},{'b', 3},{'v', 4}}},
                                                        {'y', {{'r', 4},{'o', 5},{'y', 6},{'g', 1},{'b', 2},{'v', 3}}},
                                                        {'g', {{'r', 3},{'o', 4},{'y', 5},{'g', 6},{'b', 1},{'v', 2}}},
                                                        {'b', {{'r', 2},{'o', 3},{'y', 4},{'g', 5},{'b', 6},{'v', 1}}},
                                                        {'v', {{'r', 1},{'o', 2},{'y', 3},{'g', 4},{'b', 5},{'v', 6}}}};

int main(){
    ifstream InputFile("input.txt");

    int total = 0;
    char jump_from = 'r';
    char ch;
    while(InputFile.get(ch)){
        total+=jump_map[jump_from][ch];
        jump_from = ch;
    }
    cout << total << endl;

    return EXIT_SUCCESS;
}