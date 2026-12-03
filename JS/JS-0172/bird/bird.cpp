#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e3 + 10, mod = 1e9 + 7;
int c, T, n;
ll a[N], p, f[N * N], dp[N * N], ans;
void solvea() {
    for (int i = n; i <= n * n; i++) {
        ans = (ans + f[i]) % mod;
    }
}
set<vector<int> > h;
void dfs(vector<int> x) {
    // for (int t : x) {
    //     cout << t << ' ';
    // }
    // cout << '\n';
    int cnt = 0;
    for (int i = 0; i < x.size(); i++) {
        cnt += x[i];
    }
    ans = (ans + f[cnt]) % mod;
    for (int i = 0; i < x.size(); i++) {
        for (int l = 0; l <= i; l++) {
            for (int r = i; r < x.size(); r++) {
                vector<int> tmp = x;
                for (int j = l; j <= r; j++) {
                    tmp[j] = i + 1;
                }
                if (h.count(tmp)) continue ;
                h.insert(tmp);
                dfs(tmp);
            }
        }
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> T;
    while (T--) {
        ans = 0;
        cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        f[0] = 1;
        for (int i = 1; i <= n * n; i++) {
            f[i] = f[i - 1] * p % mod;
        }        
        if (n <= 6) {
            h.clear();
            vector<int> t;
            for (int i = 1; i <= n; i++) t.push_back(a[i]);
            h.insert(t);
            dfs(t);
            cout << ans << '\n';
            continue ;
        }
        if (c == 3) {
            solvea();
            cout << ans << '\n';
            continue ;
        }
    }

    return 0;
}