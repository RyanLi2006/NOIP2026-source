#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9 + 7;

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = 1ll * res * a % mod;
        a = 1ll * a * a % mod, b >>= 1;
    }
    return res;
}

void solve() {
    int n, o; string str = "";
    cin >> n >> o;
    for (int i = 1, x; i <= n; i ++ )
        cin >> x, str += x + '0';
    queue<string> q; map<string, bool> mp;
    q.push(str), mp[str] = 1;
    int ans = 0;
    while (!q.empty()) {
        string p = q.front(); q.pop();
        for (int l = 0; l < n; l ++ ) 
            for (int r = l; r < n; r ++ )
                for (int k = l + 1; k <= r + 1; k ++ ) {
                    string tmp = p;
                    for (int i = l; i <= r; i ++ ) tmp[i] = k + '0';
                    if (!mp[tmp])
                        mp[tmp] = 1, q.push(tmp);
                }
    }
    for (auto i : mp) {
        string p = i.first;
        int cnt = 0;
        for (int i = 0; i < n; i ++ ) cnt += p[i] - '0';
        ans = (ans + qpow(o, cnt)) % mod;
    }
    cout << ans << '\n';
}

int main() {

    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    int c, T; cin >> c >> T;
    while (T -- ) solve();

    return 0;
}