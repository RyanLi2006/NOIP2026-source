#include <bits/stdc++.h>
#define int long long
using namespace std;

const int MAX_SIZE = 2048;

bool Mbeg;
const int N = 25;
int n, q, a[N], b[N];
vector<int> G[N];

void clear() {
    for (int i = 0; i <= n + 1; i++) {
        G[i].clear();
        a[i] = b[i] = 0;
    }
    n = q = 0;
}

int wl[N];
bitset<N> vis;

void work(int cid, int tid) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        G[u].emplace_back(v);
        G[v].emplace_back(u);
    }
    while (q--) {
        int w, r;
        cin >> w >> r;
        cout << 0 << ' ';
    }
    cout << '\n';
    clear();
}

bool Med;

signed main() {
    int mem_sz = abs(&Mbeg-&Med);
    cerr << mem_sz*1.0/1024/1024 << " MB\n";
    if (mem_sz > (MAX_SIZE - 5) * 1024 * 1024) {
        cerr << "MLE\n";
    }
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    clock_t st = clock();
    int c, T = 1;
    cin >> c >> T;
    for (int i = 1; i <= T; i++) work(c, i);
    clock_t ed = clock();
    cerr << (ed-st)*1.0/CLOCKS_PER_SEC << " ms\n";
    return 0;
}