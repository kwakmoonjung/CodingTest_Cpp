#include <string>
#include <vector>

using namespace std;

string solution(vector<string> str_list, string ex) {
    string answer = "";
    for (string str : str_list) {
        int isthere = str.find(ex);
        if (isthere == string::npos) {
            answer += str;
        }
    }
    return answer;
}