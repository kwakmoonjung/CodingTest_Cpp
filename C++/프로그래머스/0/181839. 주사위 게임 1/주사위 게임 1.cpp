#include <string>
#include <vector>
#include <cmath>

using namespace std;

int solution(int a, int b) {
    int answer = 0;
    bool a_even = (a % 2 == 0);
    bool b_even = (b % 2 == 0);
    
    if (!a_even && !b_even) {
        answer += pow(a, 2) + pow(b, 2);
    } 
    else if ((a_even && !b_even) || (!a_even) && b_even) {
        answer += 2 * (a + b);
    }
    else {
        answer += abs(a - b);
    }
    return answer;
}