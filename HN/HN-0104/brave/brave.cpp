#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N1 = 5e5 + 5, N2 = 5e5 + 5, inf = 2e9;
struct sub1 {
int n, q, m, sum[N2], a[N2], x[N2];
bool v[N2];
void solve() {
    cin >> n >> q;
    m = 0;
    for(int i = 1; i <= n; i++) cin >> a[i], m = max(m, a[i]), sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--) {
        int b, y, r;
        cin >> b >> y >> r;
        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        int s[2] = {p - 1, p};
        bool f = 1;
        while(r && 1 <= s[f] && s[f] <= n) {
            int p = s[f];
            if(b >= m) {
                if(f) {
                    int z = y + r;
                    int q = upper_bound(x + p, x + 1 + n, z) - x - 1;
                    if(q >= p) b += sum[q] - sum[p - 1];
                } else {
                    int z = y - r;
                    int q = lower_bound(x + 1, x + p + 1, z) - x;
                    if(q <= p) b += sum[p] - sum[q - 1];
                }
                break;
            }
            if(abs(x[p] - y) > r) break;
            r -= abs(x[p] - y), y = x[p];
            if(b >= a[p]) {
                b += a[p];
                if(f) s[f]++;
                else s[f]--;
            }
            else if(!v[p]) f ^= 1;
            else break;
            v[p] = 1;
        }
        for(int i = s[0]; i <= s[1]; i++) v[i] = 0;
        cout << b << ' ';
    }
    cout << '\n';
}
};
struct subC {
int n, q, a[N1], x[N1], c[N1], d[N1], sum[N1];
void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= n; i++) c[i] = a[i] - sum[i - 1], d[i] = max(d[i - 1], c[i]);
    while(q--) {
        int b, y, r;
        cin >> b >> y >> r;
        int p = upper_bound(d + 1, d + 1 + n, b) - d - 1;
        int z = y + r;
        int q = upper_bound(x + 1, x + 1 + n, z) - x - 1;
        cout << b + sum[min(p, q)] << ' ';
    }
    cout << '\n';
}
};
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0) -> sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    if(15 <= c && c <= 17) {
        subC T;
        while(t--) T.solve();
    } else {
        sub1 T;
        while(t--) T.solve();
    }
}