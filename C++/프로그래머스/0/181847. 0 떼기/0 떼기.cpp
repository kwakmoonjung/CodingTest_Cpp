#include <string>
#include <vector>

using namespace std;

string solution(string n_str) {
    string answer = "";
    bool flag = false;
    
    for (char ch : n_str) {
        if (ch != '0') {
            flag = true;
            answer += ch;
        }
        else if (flag){
            answer += ch;
        }
    }
    return answer;
}