#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll a, b;
ll ans;

void change(ll i) {
    ans = min(ans, (a + i - ((a - 1) % i + 1)) * (b + i - ((b - 1) % i + 1)) / i);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        cin >> a >> b;
        ll c = abs(a - b);
        if (c == 0) {
            cout << a << '\n';
            continue;
        }
        ans = a * b;
        for (ll i = 1; i * i <= c; i++) {
            if (c % i == 0) {
                change(i);
                change(c / i);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
/*
I think that I ac T1 !!!
*/
