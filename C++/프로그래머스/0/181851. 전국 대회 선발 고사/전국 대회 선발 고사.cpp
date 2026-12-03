#include <string>
#include <vector>
#include <algorithm>
#include <iostream>

using namespace std;

int solution(vector<int> rank, vector<bool> attendance) {
    int answer = 0;
    vector<vector<int>> v;
    for (int i = 0; i < size(rank); i++){
        if (attendance[i]) {
            v.push_back({rank[i], i});
        }
    }
    sort(v.begin(), v.end());
    int a = v[0][1];
    int b = v[1][1];
    int c = v[2][1];
    
    answer = 10000 * a + 100 * b + c;
    return answer;
}