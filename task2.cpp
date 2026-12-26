// #2 Maximum of an array
#include <iostream>
#include <algorithm>
using namespace std;

int calls = 0;

int maxArray(int arr[], int n) {
    calls++;
    if (n == 1) return arr[0];
    return max(arr[n - 1], maxArray(arr, n - 1));
}

int main() {
    int n;
    int arr[1000];
    if (!(cin >> n) || n < 1 || n > 1000) {
        cout << "Error: n must be from 1 to 1000" << endl;
        return 0;
    }
    for (int i = 0; i < n; i++) {
        if (!(cin >> arr[i])) {
            cout << "Error: enter " << n << " integers" << endl;
            return 0;
        }
    }
    cout << maxArray(arr, n) << endl;
    cout << "calls: " << calls << endl;
    return 0;
}
