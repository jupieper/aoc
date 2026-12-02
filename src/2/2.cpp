#include <fstream>
#include <iostream>
#include <cstdlib>
#include <unordered_map>

using namespace std;

int main(){
    ifstream InputFile("input2.txt");
    unordered_map<char, int> count;

    char ch;
    while(InputFile.get(ch)){
        count[ch]++;
    }

    // is it just sorting to rvbgyo?
    int total = 1; // This fixes initial issue with r being +6 as well as if initial counts are empty ~> unless empty input then no guarantees
    int to_subtract = 0;
    for(char sorted_char : "rvbgyo"){
        if(count[sorted_char] == 0) {
            to_subtract++;
            continue;
        }
        total += (5 - to_subtract);
        to_subtract = 0;
        // for repeated of the same
        total += count[sorted_char] > 1 ? 6*(count[sorted_char]-1) : 0;
    }

    cout << total << endl;

    return EXIT_SUCCESS;
}