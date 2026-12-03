#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> arr) {
    vector<int> answer;
    int target = 1;
    int len = size(arr);
    while (target < len) {
        target *= 2;
    }
    while (size(arr) < target) {
        arr.push_back(0);
    }
    return arr;
}