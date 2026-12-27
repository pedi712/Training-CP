#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long a[100];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    long long res = 1;

    for (int i = 0; i < n; i++) {
        if (a[i] > res) {
            break;
        }
        res += a[i];
    }

    cout << res;

    return 0;
}
    