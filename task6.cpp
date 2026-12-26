// #6 Tower of Hanoi
#include <iostream>
using namespace std;

int movesCount = 0;
int calls = 0;

void hanoi(int n, char from, char aux, char to) {
    calls++;
    if (n == 0) return;
    hanoi(n - 1, from, to, aux);
    cout << "disk " << n << ": " << from << " -> " << to << endl;
    movesCount++;
    hanoi(n - 1, aux, from, to);
}

int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 20) {
        cout << "Error: n must be from 0 to 20" << endl;
        return 0;
    }
    hanoi(n, 'A', 'B', 'C');
    cout << movesCount << endl;
    cout << "calls: " << calls << endl;
    return 0;
}
