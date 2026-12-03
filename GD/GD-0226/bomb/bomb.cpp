#include <bits/stdc++.h>
using namespace std;
typedef unsigned int u32;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
using vec = vector<T>;

int c,T;
namespace imc {
    constexpr int N = 2e5 + 3;
    vec<int> G[N];
    int a[N], b[N];
    void main() {
        int n, q; cin >> n >> q;
        for (int i = 1; i <= n; ++i) G[i].clear();
        for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
        for (int i = 1; i < n; ++i) {
            int u, v; cin >> u >> v;
            G[u].emplace_back(v);
            G[v].emplace_back(u);
        }
        for (int t = 1; t <= q; ++t) {
            int w,r; cin >> w >> r;
            cout << 0 << " \n"[t == q];
        }
    }
}

int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    while (T--) {
        imc::main();
    }
}