#include <bits/stdc++.h>
#define int long long
using namespace std;

int lcm(int a, int b) {
    int gcd = __gcd(a, b);
    return a / gcd * b;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (a < b) swap(a, b);
        int d = a - b, c = 0;
        if (d > b) {
            vector<int> w;
            for (int i = 1; i * i <= d; i++) {
                if (d % i == 0) {
                    w.push_back(i);
                    if (i * i != d) w.push_back(d / i);
                }
            }
            sort(w.begin(), w.end());
            for (int x : w) {
                if (x >= b) {
                    c = x;
                    break;
                }
            }
        } else {
            if (d == 0) c = b;
            else c = (b + d - 1) / d * d;
        }
        cout << lcm(c, c + d) << '\n';
    }

    return 0;
}

// g++ chord.cpp -o chord -O2 -std=c++14 -Wall && ./chord