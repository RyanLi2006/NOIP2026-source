#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e6 + 10;

int C;

int n, q;
int a[N], b[N];  // 第i颗炸弹的基础威力与威力上限

vector<int> edge[N];

void init() {
    for (int i=1; i<=n; ++i) {
        edge[i].clear();
    }
}

void Solve() {
    
    for (int i=1; i<=q; ++i) {
        ;
    }
}

void SolveC() {  // r[j] == 0  => 不能传送，只能顺着图移动
    ;
}

int T;
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%lld %lld", &C, &T);
    while (T--) {
        scanf("%lld %lld", &n, &q);
        init();
        for (int i=1; i<=n; ++i) {
            scanf("%lld %lld", &a[i], &b[i]);
        }
        for (int i=1; i<n; ++i) {
            int u, v;
            scanf("%lld %lld", &u, &v);
            edge[u].push_back(v), edge[v].push_back(u);
        }
        if (C == 6 or C == 11 or C == 12 or C >= 19 and C <= 21) {
            SolveC();
        }
        Solve();
    }
    return 0;
}
