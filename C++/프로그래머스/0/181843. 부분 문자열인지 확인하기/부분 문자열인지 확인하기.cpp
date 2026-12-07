#include <string>
#include <vector>

using namespace std;

int solution(string my_string, string target) {
    int answer = 0;
    int isthere = my_string.find(target);
    if (isthere != string::npos) {return 1;}
    else {return 0;}
}