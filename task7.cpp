// #7 All strings of length n over {a, b, c} with no two equal neighbours (variant 0)
#include <iostream>
#include <string>
using namespace std;

int calls = 0;
int found = 0;        // how many strings we found
string result = "";   // all found strings

// s - the string we have built so far, n - the length we need
void build(string s, int n) {
    calls++;
    if ((int)s.size() == n) {     // the string is ready
        found++;
        result += s + " ";
        return;
    }
    if (s.empty() || s.back() != 'a') build(s + 'a', n);
    if (s.empty() || s.back() != 'b') build(s + 'b', n);
    if (s.empty() || s.back() != 'c') build(s + 'c', n);
}

int main() {
    int n;
    if (!(cin >> n) || n < 1 || n > 15) {
        cout << "Error: n must be from 1 to 15" << endl;
        return 0;
    }
    build("", n);
    cout << found << " strings: " << result << endl;
    cout << "calls: " << calls << endl;
    return 0;
}
