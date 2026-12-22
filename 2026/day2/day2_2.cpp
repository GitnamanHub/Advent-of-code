#include<iostream>
#include<fstream>
#include<vector>
using namespace std;

int main() {
    ifstream file("../../Sample_test_case.txt");
    string input;
    file >> input;
    file.close();

    unordered_map<char, int> mp;
    for(auto &c: input) {
        mp[c]++;
    }
    string s = "rvbgyo";
    // queue with rvbgyo
    // map of indexes
    queue<char> q;
    for(auto &c: s) {
        q.push(c);
    }
    unordered_map<char, pair<int,int>> mp2;
    s = "oygbvroygbv";
    for(int i=0; i<s.size(); i++) {
        if (mp2.find(s[i]) == mp2.end()) {
            mp2[s[i]] = {i+1, i+1};
        } else {
            mp2[s[i]].second = i+1;
        }
    }
    int dist = 0;
    char prev = 'a';
    while(!q.empty()) {
        char c = q.front();
        q.pop();
        if(mp.find(c) == mp.end()) {
            continue;
        }
        if (prev=='a') {
            dist += mp2[c].first;
        } else {
            dist += mp2[c].second - mp2[prev].first;
        }
        prev = c;
        dist += 6*(mp[c]-1);
    }
    cout << dist << endl;
}