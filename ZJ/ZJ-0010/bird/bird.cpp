#include<bits/stdc++.h>
using namespace std;
using i64 = long long;
const int N = 5005, P = 1e9 + 7;
int c, T, n, p, a[N], pw[N * N], f[N], dp1[N], dp2[N], dp3[N], dp4[N], pre[N];
int f1[N], f2[N];

map<vector<int>, int> mp;
void dfs(vector<int> vec) {
    if (mp[vec]) return;
    mp[vec] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            auto nw = vec;
            for (int k = i - 1; k <= j - 1; k++) nw[k] = i;
            dfs(nw);
            nw = vec;
            for (int k = i - 1; k <= j - 1; k++) nw[k] = j;
            dfs(nw);
        }
    }
}
int seq(int l, int r) {
    return (pre[r] - pre[l - 1] + P) % P;
}
void solve() {
    cin >> n >> p;
    bool subA = true, subB = true;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        subA &= (a[i] == i);
        subB &= (a[i] == 0);
    }
    pw[0] = 1; mp.clear();
    for (int i = 1; i <= n * n; i++) pw[i] = (i64) pw[i - 1] * p % P;
    pre[0] = 0;
    for (int i = 1; i <= n; i++) pre[i] = (pre[i - 1] + pw[i]) % P;
    if (n <= 6) {
        vector<int> vec;
        for (int j = 1; j <= n; j++) vec.push_back(a[j]);
        dfs(vec); int ans = 0;
        for (auto [arr, ok] : mp) {
            int mul = 1;
            for (int i = 1; i <= n; i++) 
                mul = (i64) mul * pw[arr[i - 1]] % P;
            ans = (ans + mul) % P;
        } 
        cout << ans << endl;
        return;
    }
    memset(dp1, 0, sizeof(dp1));
    memset(dp2, 0, sizeof(dp2));
    memset(f, 0, sizeof(f));
    f[0] = 1;
    dp2[1] = 1;
    dp1[1] = 0;
    for (int i = 2; i <= n; i++) {
        for (int j = i, mul = 1; j >= 2; j--) {
            mul = (i64) mul * seq(2, j) % P;
            dp1[i] = (dp1[i] + (i64) dp2[j - 1] * mul) % P;
        }
        f[i] = (f[i] + (i64) dp1[i] * pw[i] % P);
        for (int j = i, mul = 1; j >= 2; j--) {
            int delta = (i64) (dp1[j - 1] + dp2[j - 1]) % P * f[i - j + 1] % P * pw[(i - j + 1) * (j - 1)] % P;
            dp2[i] = (dp2[i] + delta) % P;
            f[i] = (f[i] + (i64) delta * seq(j, i) % P) % P;
        }
    }
    memset(dp4, 0, sizeof(dp4));
    memset(dp3, 0, sizeof(dp3));
    dp3[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = i; j >= 1; j--) {
            dp3[i] = (dp3[i] + (i64) (dp3[j - 1] + dp4[j - 1]) % P * f[i - j + 1] % P * pw[(i - j + 1) * (j - 1)]) % P;
        }
        for (int j = i, mul = 1; j >= 1; j--) {
            mul = (i64) mul * seq(1, j) % P;
            dp4[i] = (dp4[i] + (i64) dp3[j - 1] * mul) % P;
        }
    }
    for (int i = 1; i <= n; i++) dp3[i] = (dp3[i] + dp4[i]) % P;
    if (subA) cout << dp3[n] << endl;
    else {
        memset(f1, 0, sizeof(f1));
        memset(f2, 0, sizeof(f2));
        f1[0] = 1, f2[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) {
                f2[i] = (f2[i] + (i64) dp3[i - j + 1] * f1[j - 1] % P * pw[(i - j + 1) * (j - 1)]) % P;
            }
            f1[i] = (f1[i - 1] + f2[i - 1]) % P;
        }
        cout << (f1[n] + f2[n]) % P << endl;
    }
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin.tie(0)->sync_with_stdio(false);
    cin >> c >> T;
    while (T--) solve();
    return 0;
}