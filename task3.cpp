// #3 a^n mod m in two ways
#include <iostream>
using namespace std;
using ll = long long;

ll calls1 = 0;
ll calls2 = 0;

ll powSlow(ll a, ll n, ll m) {
    calls1++;
    if (n == 0) return 1 % m;
    return a * powSlow(a, n - 1, m) % m;
}

ll powFast(ll a, ll n, ll m) {
    calls2++;
    if (n == 0) return 1 % m;
    ll half = powFast(a, n / 2, m);
    ll res = half * half % m;
    if (n % 2 == 1) res = res * a % m;
    return res;
}

int main() {
    ll a, n, m;
    if (!(cin >> a >> n >> m)) {
        cout << "Error: enter three integers" << endl;
        return 0;
    }
    if (n < 0 || m < 1 || m > 1000000000) {
        cout << "Error: need n >= 0 and m from 1 to 1000000000" << endl;
        return 0;
    }
    a = (a % m + m) % m;   // makes a negative a positive

    cout << "fast: " << powFast(a, n, m) << " (calls: " << calls2 << ")" << endl;

    // For the n = 1000000 experiment, remove this check
    if (n > 10000) {
        cout << "slow: n is too big, stack overflow" << endl;
        return 0;
    }
    cout << "slow: " << powSlow(a, n, m) << " (calls: " << calls1 << ")" << endl;
    return 0;
}
