#include <string>
#include <vector>

using namespace std;

vector<string> solution(vector<string> picture, int k) {
    vector<string> answer;
    for (string str : picture) {
        for (int i = 0; i < k; i++) {
            string str_answer = "";
            for (char ch : str) {
                for (int i = 0; i < k; i++){
                    str_answer += ch;
                }
            }
            answer.push_back(str_answer);
        }
        
    }
    return answer;
}