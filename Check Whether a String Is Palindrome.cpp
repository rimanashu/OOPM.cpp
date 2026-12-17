#include <iostream>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int i = 0, j = (int)s.size() - 1;
    bool palindrome = true;

    while (i < j) {
        if (s[i] != s[j]) {
            palindrome = false;
            break;
        }

        i++;
        j--;
    }

    if (palindrome) {
        cout << "palindrome";
    }
    else {
        cout << "not palindrome";
    }

    return 0;
}
