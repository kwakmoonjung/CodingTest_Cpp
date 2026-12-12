#include <string>
#include <vector>

using namespace std;

vector<vector<int>> solution(vector<vector<int>> arr) {
    vector<vector<int>> answer;
    int m = size(arr); // 행
    int n = size(arr[0]); // 열
    if (m > n) {
        for (int j = 0; j < size(arr); j++){
            for (int i = 0; i < (m-n); i++) {
                arr[j].push_back(0);
            }
        }
    }
    else if (m < n) {
        vector<int> v = {};
        for (int j = 0; j < n; j++) {
            v.push_back(0);
        }
        for (int i = 0; i < (n-m); i++) {
            arr.push_back(v);
        }
    }
    return arr;
}