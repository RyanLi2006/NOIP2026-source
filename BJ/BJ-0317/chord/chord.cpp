#include <bits/stdc++.h>
#define us unsigned
#define int long long
#define pb push_back
#define rp inf + 428307
#define endl '\n'
using namespace std;

const int maxn = 2e5 + 10, inf = 1e18, mod = 1e9 + 7;
int gcd(int a, int b) { return b == 0 ? a : gcd(b, a % b); }
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        us int mn = a * b / gcd(a, b);
        for (int d = 1; d * d <= b - a; d++) {
            if ((b - a) % d == 0) {
                int x = ((a - 1) / d + 1) * d - a;
                mn = min((us int)(a + x) / d * (b + x), mn);
                if (d * d != b - a) {
                    int dd = (b - a) / d;
                    x = ((a - 1) / dd + 1) * dd - a;
                    mn = min((us int)(a + x) / dd * (b + x), mn);
                }
            }
        }
        cout << mn << endl;
    }
    return 0;
}