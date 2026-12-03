#include <bits/stdc++.h>
using namespace std;
constexpr int N = 5, MOD = 1000'000'007;
int c, t, n, p, a[N];
bool flag[N];
set<vector<int> > st;
int qpow(int a, int b) {
    int t = 1;
    while (b) {
        if (b & 1) t = 1ll*t * a % MOD;
        a = 1ll*a * a % MOD;
        b >>= 1;
    } return t;
}
void dfs(int x, vector<int> v) {
    if (x > n) {
        st.insert(v);
        return;
    }
    for (int i = 1; i <= n; ++i) if (!flag[i]) {
        flag[i] = true;
        dfs(x+1, v);
        vector<int> tmp;
        for (int j = 1; j <= i; ++j)
            for (int k = i; k <= n; ++k) {
                tmp = v;
                for (int l = j; l <= k; ++l) tmp[l] = i;
                dfs(x+1, tmp);
            }
        flag[i] = false;
    }
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--) {
        scanf("%d%d", &n, &p);
        for (int i = 1; i <= n; ++i) scanf("%d", a+i);
        if (c <= 1) {
            vector<int> v; v.push_back(0);
            for (int i = 1; i <= n; ++i) v.push_back(a[i]);
            memset(flag, 0, sizeof(flag));
            st.clear();
            dfs(1, v);
            int ans = 0;
            for (auto v : st) {
                int sum = 0;
                for (int i = 1; i <= n; ++i) sum += v[i];
                ans = (ans + qpow(p, sum)) % MOD;
            } printf("%d\n", ans);
        }
    }
    return 0;
}