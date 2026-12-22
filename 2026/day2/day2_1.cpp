#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("../../Sample_test_case.txt");
    string input;
    file >> input;
    file.close();

    string s = "roygbvroygbv";
    unordered_map<char, pair<int,int>> mp;
    for(int i = 0; i < s.size(); i++) {
        if(mp.find(s[i]) == mp.end()) {
            mp[s[i]] = {i, i};
        } else {
            mp[s[i]].second = i;
        }
    }
    int total = 0;
    int current = 0;
    for(auto &c: input) {
        if(mp[c].first > current) {
            total += mp[c].first - current;
        } else {
            total += mp[c].second - current;
        }
        current = mp[c].first;
    }
    cout << total << endl;
}
