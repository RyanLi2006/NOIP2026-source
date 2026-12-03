#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int tp, T, a, b;
ll ans;

void Get(int k) {
    int x = (b + k - 1) / k * k - b;
    ans = min(ans, 1ll * (a + x) * (b + x) / k);
}

void Solve() {
    cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return ;
    }
    if (a < b) swap(a, b);
    int d = a - b; ans = 1e18;
    for (int i = 1; i * i <= d; i++) {
        if (d % i == 0) Get(i), Get(d / i);
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> tp >> T;
    while (T--) Solve();
    return 0;
}