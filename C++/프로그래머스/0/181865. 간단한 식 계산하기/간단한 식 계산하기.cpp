#include <string>
#include <vector>
#include <iostream>

using namespace std;

int solution(string binomial) {
    int answer = 0;
    string str = "";
    vector<int> num_list;
    bool flag_plus = false;
    bool flag_minus = false;
    bool flag_multiple = false;
    
    for (char ch : binomial) {
        if (ch == ' ' && str != "") {
            int num = stoi(str);
            num_list.push_back(num);
            str.clear();
        }
        else if (ch == '+') {flag_plus = true;}
        else if (ch == '-') {flag_minus = true;}
        else if (ch == '*') {flag_multiple = true;}
        else {str += ch;}
    }
    if (str != "") {int num = stoi(str); num_list.push_back(num);}
    
    cout << num_list[0] << endl << num_list[1];
    
    if (flag_plus) {answer = (num_list[0] + num_list[1]);}
    if (flag_minus) {answer = (num_list[0] - num_list[1]);}
    if (flag_multiple) {answer = (num_list[0] * num_list[1]);}
        
    return answer;
}