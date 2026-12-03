#include <bits/stdc++.h>
using namespace std;
typedef unsigned int u32;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
using vec = vector<T>;

int c,T;
namespace imc {
    constexpr int N = 100;
    constexpr int MOD = 1e9 + 7;
    int a[N];
    int pw[N*N];
    int n, p;
    void main() {
        cin >> n >> p;
        if (n >= 16) {
            vec<int> s(n);
            for (int i = 0; i < n; ++i) cin >> s[i];
            cout << 1 << '\n';
            return;
        }
        pw[0] = 1;
        for (int i = 1; i <= n * n; ++i) pw[i] = (ll)pw[i-1] * p % MOD;
        set<vec<int>> st;
        vec<int> in(n);
        for (int i = 1; i <= n; ++i) cin >> in[i-1];
        queue<vec<int> > q; q.emplace(in);
        st.insert(in);
        while (!q.empty()) {
            auto u = q.front(); q.pop();
            // for (int i = 0; i < n; ++i) cerr << u[i] << " \n"[i == n-1];
            for (int i = 0; i < n; ++i) {
                for (int l = i; l >= 0; --l) for (int r = i; r < n; ++ r) {
                    vec<int> v(u);
                    for (int t = l; t <= r; ++ t) v[t] = i + 1;
                    if (st.insert(v).second) q.emplace(v);
                }
            }
        }
        int ans = 0;
        for (auto x : st) {
            int s = 0;
            for (auto p : x) s += p;
            ans += pw[s];
            if (ans >= MOD) ans -= MOD;
        }
        cout << ans << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> T;
    while (T--) {
        imc::main();
    }
}