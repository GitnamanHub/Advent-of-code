#include <iostream>
#include <vector>
#include <queue>
#include <fstream>
#include <algorithm>
using namespace std;

int main() {
    ifstream file("../../Test_case.txt");
    int num;
    vector<int> vec;
    while(file>>num) {
        vec.push_back(num);
    }
    file.close();
    int n = vec.size();
    if(n<=3) {
        int pdt = 1;
        for(int i=0; i<n; i++) {
            pdt *= vec[i];
        }
        cout << pdt << endl;
        return 0;
    }
    sort(vec.begin(), vec.end());
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    int cnt = 1;
    for (int i = 1; i < n; i++) {
        if(vec[i] == vec[i-1]) cnt+=1;
        else {
            pq.push({cnt, vec[i-1]});
            cnt = 1;
        } 
    }
    pq.push({cnt, vec[n-1]});
    int pdt = 1;
    int k=0;
    while(!pq.empty() && k<3) {
        pdt *= pq.top().second;
        pq.pop();
        k+=1;
    }
    cout << pdt << endl;
}