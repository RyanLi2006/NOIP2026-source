#include <bits/stdc++.h>

using namespace std;

using LL = long long;

LL a, b;

void solve() {
    cin >> a >> b;
    LL m = abs(a - b);
    LL ans = a * b / __gcd(a, b);
    for(LL i = 1; i <= m / i; i++) {
        if(m % i) continue;
        LL x = (i - a % i) % i, na = a + x, nb = b + x;
        ans = min(ans, na * nb / __gcd(na, nb));
        LL j = m / i;
        x = (j - a % j) % j, na = a + x, nb = b + x;
        ans = min(ans, na * nb / __gcd(na, nb));
    }
    cout << ans << "\n";
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    
    ios::sync_with_stdio(false), cin.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--) solve();
    return 0;
}