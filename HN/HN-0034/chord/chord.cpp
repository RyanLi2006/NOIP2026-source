// 100pts
#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, T, n, m;

int calc(int n, int m, int x) {
    int res = 1e18;
    for(int i = 1; i * i <= x; i++) {
        if(x % i == 0) {
            int a = (n + i - 1) / i * i, b = (m + i - 1) / i * i;
            // assert(a - n == b - m);
            res = min(res, a / __gcd(a, b) * b);
            a = (n + (x / i) - 1) / (x / i) * (x / i), b = (m + (x / i) - 1) / (x / i) * (x / i);
            // assert(a - n == b - m);
            res = min(res, a / __gcd(a, b) * b);
        }
    }
    return res;
}

void solve() {
    cin >> n >> m;
    if(n == m) return cout << n << '\n', void();
    int x = abs(n - m);
    // cout << a / __gcd(a, b) * b << '\n';
    cout << calc(n, m, x) << '\n';
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    for(cin >> c >> T; T; T--) solve();
    return 0;
}

// ulimit -s 262144 && cd ~/HN-0034/chord && g++ -O2 -std=c++14 -Wall -fsanitize=address,undefined chord.cpp -o chord && time ./chord