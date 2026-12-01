#include <iostream>
#include <fstream>
#include <cstdlib>
#include <utility>
#include <string>

#include <unordered_map>
#include <queue>

using namespace std;

int main(){
    // first hashmap to find all
    unordered_map<int, int> map;
    ifstream MyFile("input.txt");

    string str;
    while(getline(MyFile, str)){
        if(!str.empty()){
            int i = stoi(str);
            map[i] = map[i] + 1;
        }
    }


    // then priority queue with total of 4 values kept
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> q; //by default max heap

    for(auto& [key, cnt] : map){
        q.push({cnt, key});

        if(q.size() > 3){
            q.pop();
        }
    }

    // output
    if(q.size() == 3){
        int i = q.top().second;
        cout << q.top().first << " " << q.top().second << endl;
        q.pop();
        i *= q.top().second;
        cout << q.top().first << " " << q.top().second << endl;
        q.pop();
        i *= q.top().second;
        cout << q.top().first << " " << q.top().second << endl;
        cout << i << endl;

    } else {
        cout << "huh?" << endl;
    }

    return EXIT_SUCCESS;
}