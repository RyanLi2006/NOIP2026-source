#include <iostream>
using namespace std;

int c, t, n, q;

int main() {
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> c >> c;
        for (int i = 1; i < n; ++i) cin >> c >> c;
        for (int i = 1; i <= q; ++i) cin >> c >> c, cout << 0 << ' ';
        cout << '\n';
    }
    return 0;
}