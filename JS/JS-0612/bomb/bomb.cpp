#include <iostream>
#include <algorithm>

constexpr int maxn=2e5+10;

struct {
    int to, nxt;
} edges[maxn<<1];

int head[maxn], tot;

using ll=long long;

ll a[maxn], b[maxn];

int n, q;

void add(int u, int v) {
    edges[++tot]={v, head[u]};
    head[u]=v;
}

ll solve(int move, int tr) {
    return 0;
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t; std::cin >> c >> t;
    while(t--) {
        std::cin >> n >> q;
        tot=0;
        for(int i=1; i<=n; i++) head[i]=0, std::cin >> a[i] >> b[i];
        for(int u, v, i=1; i<n; i++) std::cin >> u >> v, add(u, v), add(v, u);
        for(int w, r; q--; ) {
            std::cin >> w >> r;
            std::cout << solve(w, r) << '\n';
        }
    }
}
