#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e+3 + 3, mod = 1e+9 + 7;
bool Mbe;
int ovo, T, n, p, ans;
int a[maxn], pw[maxn];
bool Med;
set<int> st;
inline int calc(vector<int> s) {
    int res = 0;
    for (int i = 0; i < n; i++) res = res * 10 + s[i];
    return res;
}
inline void calc2(vector<int> s) {
    int res = 1;
    for (int i = 0; i < n; i++) res = res * pw[s[i]] % mod;
    ans = (ans + res) % mod;
}
void dfs(vector<int> s) {
    int res = calc(s);
    if (st.count(res)) return;
    st.insert(res);
    calc2(s);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            for (int k = i; k <= n; k++) {
                vector<int> v = s;
                for (int o = j; o <= k; o++) v[o - 1] = i;
                dfs(v);
            }
        }
    }
}
inline void GOGO1() {
    cin >> n >> p;
    st.clear();
    ans = 0;
    vector<int> v;
    pw[0] = 1;
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        v.push_back(x);
        pw[i] = pw[i - 1] * p % mod;
    }
    dfs(v);
    cout << ans << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> ovo >> T;
    while (T--) GOGO1();
    return 0;
}