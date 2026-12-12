#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<int>> arr) {
    int answer = 0;
    for (int i = 0; i < size(arr); i++) {
        for (int j = 0; j < size(arr[0]); j++){
            if (arr[i][j] != arr[j][i]) {return 0;}
        }
    }
    return 1;
}