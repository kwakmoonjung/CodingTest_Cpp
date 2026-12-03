#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int solution(vector<string> strArr) {
    int answer = 0;
    vector<int> v(31, 0);
    
    for (int i = 0; i < size(strArr); i++){
        int len = size(strArr[i]);
        v[len]++;
    }
    
    return *max_element(v.begin(), v.end());
}