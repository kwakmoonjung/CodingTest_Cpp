#include <string>
#include <vector>

using namespace std;

int solution(string myString, string pat) {
    for (int i = 0; i < size(myString); i++) {
        if (myString[i] == 'A') {myString.replace(i, 1, "B");}
        else {myString.replace(i, 1, "A");}
    }
    if (myString.find(pat) != string::npos) {return 1;}
    else {return 0;}
}