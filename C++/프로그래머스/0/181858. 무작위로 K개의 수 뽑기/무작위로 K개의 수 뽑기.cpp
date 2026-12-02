#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> arr, int k) {
    vector<int> answer;
    for (int i = 0; i < size(arr); i++){
        if (size(answer) == k) {return answer;}
        
        auto it = find(answer.begin(), answer.end(), arr[i]);
        if (it != answer.end()) { // answer에 있을 경우
            continue;
        }
        else if (it == answer.end()) { // answer에 없을 경우
            answer.push_back(arr[i]);
        }
    }
    while (size(answer) < k) {
        answer.push_back(-1);
    }
    return answer;
}