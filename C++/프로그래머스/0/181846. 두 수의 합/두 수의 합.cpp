#include <string>
#include <vector>

using namespace std;

string solution(string a, string b) {
    string answer = "";
    int len_a = size(a);
    int len_b = size(b);
    int len = 0;
    int ten = 0, one = 0;
    
    // 긴 길이를 기준으로 반복
    if (len_a < len_b) {len = len_b;}
    else {len = len_a;}
    
    for (int i = 0; i < len; i++){ // 1의 자리 수부터 계산
        int j = len_a - i - 1; // a의 인덱스
        int k = len_b - i - 1; // b의 인덱스
        
        int num_a = 0, num_b = 0;
        
        if (j >= 0) {
            num_a = a[j] - '0';
        }
        if (k >= 0) {
            num_b = b[k] - '0';
        }
        
        int num = num_a + num_b + ten; // 이전 자리수에서 계산한 십의 자리수도 함께 더함
        one = num % 10; // 일의 자리 수
        
        if (num >= 10) { // 합이 10을 넘을 경우, 다음 합계산에 십의 자리 수 추가
            ten = num / 10; // 십의 자리 수
        }
        else {
            ten = 0;
        }
        
        answer.insert(0, to_string(one));
        
    }
    
    if (ten > 0) {answer.insert(0, to_string(ten));}
    return answer;
}