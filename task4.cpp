// #4 G(n) = G(n-1) + G(n-2)
#include <iostream>
using namespace std;

long long calls = 0;

long long G(int n, int p, int q) {
    calls++;
    if (n == 0) return p;
    if (n == 1) return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    int p, q, n;
    if (!(cin >> p >> q >> n)) {
        cout << "Error: enter three integers" << endl;
        return 0;
    }
    if (n < 0 || n > 40) {
        cout << "Error: n must be from 0 to 40" << endl;
        return 0;
    }
    long long ans = G(n, p, q);
    cout << ans << " (calls: " << calls << ")" << endl;
    return 0;
}
