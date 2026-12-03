#include <string>
#include <vector>
#include <cmath>

using namespace std;

int solution(string n_str) {
    int answer = 0;
    for (int i = 0; i < size(n_str); i++) {
        char ch = n_str[i];
        int num = (ch - '0');
        int num_cal = size(n_str) - i;
        answer += pow(10, num_cal - 1) * num;
    }
    return answer;
}