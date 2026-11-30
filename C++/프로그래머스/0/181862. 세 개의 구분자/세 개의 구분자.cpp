#include <string>
#include <vector>

using namespace std;

vector<string> solution(string myStr) {
    vector<string> answer;
    string str = "";
    bool flag_start = false;
    
    for (char ch : myStr){        
        if ((ch == 'a' || ch == 'b' || ch == 'c') && str != "") {
            answer.push_back(str); 
            str.clear();
        }
        else if (ch == 'a' || ch == 'b' || ch == 'c') {continue;} 
        else {str += ch;}
    }
    
    if (str != "") {answer.push_back(str);}
    if (size(answer) == 0) {answer.push_back("EMPTY");}
    return answer;
}