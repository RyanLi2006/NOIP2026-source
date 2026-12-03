#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid, T, a, b;
int ask(int x) {
    int p = a + x, q = b + x;
    int g = __gcd(p, q);
    return p / g * q;
}
void solve() {
    cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
    } else {
        if (a > b) swap(a, b);
        int ans = ask(0);
        for (int i = 1; i * i <= b - a; i++) {
            if ((b - a) % i == 0) {
                ans = min(ans, ask((i - a % i) % i));
                int j = (b - a) / i;
                ans = min(ans, ask((j - a % j) % j));
            }
        }
        cout << ans << '\n';
    }
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    
    cin.tie(0)->sync_with_stdio(false);
    cin >> cid >> T;
    while (T--) solve();

    return 0;
}