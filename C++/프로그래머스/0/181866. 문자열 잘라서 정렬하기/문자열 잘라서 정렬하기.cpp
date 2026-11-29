#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<string> solution(string myString) {
    vector<string> answer;
    string str = "";
    for (char ch : myString) {
        if (ch == 'x') {
            if (str != "") {
                answer.push_back(str);
                str.clear();
            }
            
        }
        else {str += ch;}
    }
    if (str != "") {answer.push_back(str);}
    sort(answer.begin(), answer.end());
    return answer;
}