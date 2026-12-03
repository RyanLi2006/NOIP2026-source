#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5, MOD = 1e9 + 7;

int c, T;
int n, Q, a[N], b[N];
vector <int> g[N];

inline void work()
{
    cin >> n >> Q;
    for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i], g[i].clear();
    for (int i = 1, u, v; i < n; ++i) cin >> u >> v, g[u].push_back(v), g[v].push_back(u);
    while (Q --)
    {
        int w, r;
        cin >> w >> r;
    }
}

int main()
{
    freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);

    cin >> c >> T;
    while (T --) work();

    return 0;
}