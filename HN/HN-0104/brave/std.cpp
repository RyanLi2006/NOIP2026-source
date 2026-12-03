#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N1 = 5e5 + 5;
int n, q, m = 0, sum = 0, a[N1], x[N1];
bool v[N1];
void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i], m = max(m, a[i]), sum += a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    while(q--) {
        int b, y, r, B;
        cin >> b >> y >> r, B = b;
        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        stack<int> s[2];
        for(int i = 1; i < p; i++) s[0].push(i), v[i] = 0;
        for(int i = n; i >= p; i--) s[1].push(i), v[i] = 0;
        bool f = 1;
        // cerr << p << '\n';
        while(r && s[f].size()) {
            // cerr << y << ' ' << r << '\n';
            int p = s[f].top();
            if(abs(x[p] - y) > r) break;
            // cerr << abs(x[p] - y) << ' ' << r << endl;
            r -= abs(x[p] - y), y = x[p];
            if(b >= a[p]) b += a[p], s[f].pop();
            else if(!v[p]) f ^= 1;
            else break;
            v[p] = 1;
        }
        // cerr << endl;
        cout << b << '\n';
    }
}
signed main() {
    int c, t;
    cin >> c >> t;
    while(t--) solve();
    return 0;
}