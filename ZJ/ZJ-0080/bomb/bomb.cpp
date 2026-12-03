#include <bits/stdc++.h>
using namespace std;
const int N = 200005;
int a[N], b[N];
vector <int> edge[N];

int wl[N];
bool cmp(int a, int b) {
    return a > b;
}


int RES;
void check(int msk, int S) {
    if (!msk) {
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            if (S & (1 << i)) {
                sum += wl[i];
            }
        }
        RES = min(RES, sum);
        return;
    }
    for (int i = 1; i <= n; i++) {
        if (msk & (1 << i)) {
            int c1 = 0;
            vector <int> v;
            for (auto j : edge[i]) {
                if (msk & (1 << j)) {
                    c1++;
                }else if (S & (1 << j)) {
                    v.push_back(wl[j]);
                }
            }
            if (c1 > 1)continue;
            sort(v.begin(), v.end(), cmp);
            if ((int)v.size() == 0) {
                wl[i] = min(a[i], b[i]);
            }else if ((int)v.size() == 1) {
                wl[i] = min(a[i] + v[0], b[i]);
            }else {
                wl[i] = min(a[i] + v[0] + v[1], b[i]);
            }
            check((msk ^ (1 << i)), S);
        }
    }
    return;
}

int vis[13][100005];

void dfs(int x, int msk, int tw, int tr) {
    if (vis[x][msk])return;
    vis[x][msk] = 1;

}


signed main() {
    int c, t;cin >> c >> t;
    while (t--) {
        int n, q;scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++) {
            scanf("%d%d", &a[i], &b[i]);
        }
        for (int i = 1; i < n; i++) {
            int a, b;
            scanf("%d%d", &a, &b);
            edge[a].push_back(b);
            edge[b].push_back(a);
        }
        while (q--) {
            int w, r;scanf("%d%d", &w, &r);
        }
    }
    return 0;
}