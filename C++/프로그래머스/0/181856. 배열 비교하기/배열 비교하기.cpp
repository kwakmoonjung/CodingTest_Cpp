#include <string>
#include <vector>

using namespace std;

int solution(vector<int> arr1, vector<int> arr2) {
    int answer = 0;
    int sum1 = 0, sum2 = 0;
    int len1 = size(arr1);
    int len2 = size(arr2);
    
    if (len1 > len2) {return 1;}
    else if (len1 < len2) {return -1;}
    else {
        for (int num1 : arr1) {sum1 += num1;}
        for (int num2 : arr2) {sum2 += num2;}
        if (sum1 > sum2) {return 1;}
        else if (sum1 < sum2) {return -1;}
        else if (sum1 == sum2) {return 0;}
    }
}