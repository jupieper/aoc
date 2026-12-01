#include <iostream>
#include <fstream>
#include <cstdlib>
#include <utility>
#include <string>

#include <unordered_map>
#include <queue>

using namespace std;

int main(){
    // as we know our values are three wide integers
    int m[1000]{0};

    // first hashmap to find all
    ifstream MyFile("input.txt");

    string str;
    while(getline(MyFile, str)){
        if(!str.empty()){
            int i = stoi(str);
            m[i]++;
        }
    }


    // then priority queue with total of 4 values kept
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> q; //by default max heap

    for(int i=0; i<1000; i++){
        if(m[i]==0) continue;
        q.push({m[i], i});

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