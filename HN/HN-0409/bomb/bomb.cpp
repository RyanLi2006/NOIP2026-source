#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 1;

int testnum, vis[MAXN], T, n, q, a[MAXN], b[MAXN], wl[MAXN], ans = 1e18;
vector<int> c[MAXN];
bool vis2[MAXN];
void dfs2() {
    bool q = true;
    int res = 0;
    for(int i = 1; i <= n; i++) {
        res = max(res, wl[i]);
        if(!vis2[i]) {
            q = false;
            int max1 = 0, max2 = 0;
            int cnt = 0;
            for(int j = 0; j < c[i].size(); j++) {
                int y = c[i][j];
                cnt += (!vis2[y]);
                if(vis2[y]) {
                    if(max1 < wl[y]) {
                        max2 = max1, max1 = wl[y];
                    }
                    else if(max2 < wl[y]) {
                        max2 = wl[y];
                    }
                }
            }
            if(cnt >= 2) {
                continue;
            }
            wl[i] = min(a[i] + max1 + max2, b[i]);
            vis2[i] = true;
            dfs2();
            vis2[i] = false;
            wl[i] = 0;
        }
    }
    if(q) {
        ans = min(ans, res);
        // if(res == 100) {
        //     return;
        // }
        // // for(int i = 1; i <= n; i++) {
        //     cout << wl[i] << " ";
        // }
        // cout << "\n";
        // cout << "ans: " << res << "\n";
    }
    return;
}
void dfs(int x, int mv, int cs) {
    vis[x]++;
    // cout << x << "++\n";
    // for(int i = 1; i <= n; i++) {
    //     cout << vis[i] << " ";
    // }
    // cout << " " << "now : " << x << " mv: " << mv << " cs : " << cs << '\n';
    if(!mv && !cs) {
        for(int i = 1; i <= n; i++) {
            vis2[i] = !!vis[i];
            // cout << vis[i] << " ";
            wl[i] = 0;
        }
        // cout << "\n";
        dfs2();
        vis[x]--;
        return;
    }
    if(mv) {
        for(int i = 0; i < c[x].size(); i++) {
            int y = c[x][i];
            dfs(y, mv - 1, cs);
        }
    }
    if(cs) {
        for(int i = 1; i <= n; i++) {
            if(vis[i]) {
                dfs(i, mv, cs - 1);
            }
        }
    }
    // cout << x << "--\n";
    vis[x]--;
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> testnum >> T;
    while(T--) {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) {
            cin >> a[i] >> b[i];
        }
        for(int i = 1, x, y; i < n; i++) {
            cin >> x >> y;
            c[x].push_back(y);
            c[y].push_back(x);
        }
        while(q--) {
            ans = 1e18;
            int mv, cs;
            cin >> mv >> cs;
            for(int i = 1; i <= n; i++) {
                fill(vis + 1, vis + n + 1, 0);
                fill(wl + 1, wl + n + 1, 0);
                dfs(i, mv, cs);
            }
            cout << ans << " ";
        }
        cout << "\n";
    }
    return 0;
}
/*
0 1
7 2
1 100
2 100
3 100
4 1
100 100
0 100
1 0
1 2
1 3
1 4
1 5
1 6
1 7
0 0
4 2
*/