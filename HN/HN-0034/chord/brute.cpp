// 100pts
#include<bits/stdc++.h>
#define int long long
using namespace std;

int c, T, n, m;

void solve() {
    cin >> n >> m;
    if(n == m) return cout << n << '\n', void();
    int x = abs(n - m);
    int ans = 1e18;
    for(int i = 0; i <= 1e6; i++) {
        ans = min(ans, (n + i) / __gcd(n + i, m + i) * (m + i));
    }
    cout << ans << '\n';
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("brute.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    for(cin >> c >> T; T; T--) solve();
    return 0;
}

// ulimit -s 262144 && cd ~/HN-0034/chord && g++ -O2 -std=c++14 -Wall -fsanitize=address,undefined brute.cpp -o brute && time ./brute