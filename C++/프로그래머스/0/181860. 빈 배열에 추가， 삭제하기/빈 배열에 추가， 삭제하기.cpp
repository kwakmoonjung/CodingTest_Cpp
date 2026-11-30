#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> arr, vector<bool> flag) {
    vector<int> answer;
    
    for (int i = 0; i < size(flag); i++) {
        int num = arr[i];
        if (flag[i]) {
            for (int j = 0; j < num * 2; j++) {
                answer.push_back(num);
            }
        }
        else {
            for (int j = 0; j < num; j++) {
                answer.pop_back();
            }
        }
    }
    return answer;
}