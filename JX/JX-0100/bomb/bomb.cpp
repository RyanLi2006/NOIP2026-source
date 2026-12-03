#include <bits/stdc++.h>

using namespace std;

bool End;

#define int long long
// #define ll long long
#define endl '\n'
#define gc getchar
#define PII pair<int, int> 

int read() {
    int x = 0, f = 1, c = gc();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = gc();
    }

    while (c >= '0' && c <= '9') {
        x = x * 10 + (c - '0');
        c = gc();
    }
    return x * f;
}

const int N = 20, INF = 1e18;

int n, m;
int h[N], e[N << 1], ne[N << 1], idx;
int a[N], b[N];
int ver[N];
bool st[N], vis[N];
int wl[N];
int res, sum;

void add(int a, int b) {
    e[idx] = b, ne[idx] = h[a], h[a] = idx ++;
}

void dfs2(int u) {
    if (u == n) {
        for (int i = 1; i <= n; i ++ )
            sum = max(sum, wl[i]);
        //printf("sum: %lld\n", sum);
        res = min(res, sum);
        return;
    }

    for (int x = 1; x <= n; x ++ ) {
        if (vis[x]) continue;
        int cnt = 0;
        for (int i = h[x]; i != -1; i = ne[i]) {
            int y = e[i];
            if (!vis[y]) cnt ++;
        }

        if (cnt <= 1) {
            vis[x] = true;
            cnt = 0;
            int x1 = 0, x2 = 0;
            for (int i = h[x]; i != -1; i = ne[i]) {
                int y = e[i];
                if (vis[y])  {
                    if (wl[y] >= x1) x2 = x1, x1 = wl[y];
                    else if (wl[y] > x2) x2 = wl[y];
                    cnt ++;
                }
            }
            if (st[x]) wl[x] = 0;
            else if (cnt == 0) wl[x] = min(a[x], b[x]);
            else if (cnt == 1) wl[x] = min(a[x] + x1, b[x]);
            else wl[x] = min(a[x] + x1 + x2, b[x]);
            dfs2(u + 1);
            vis[x] = false;
        }
    }
}

void dfs(int u, int w, int v) {
    sum = 0;
    for (int i = 1; i <= n; i ++ ) vis[i] = false;
    dfs2(0);

    // w
    if (w > 0) {
        for (int i = h[u]; i != -1; i = ne[i]) {
            int j = e[i];
            int t = st[j];
            st[j] = true;
            dfs(j, w - 1, v);
            st[j] = t;
        }
    }


    // v
    if (v > 0) {
        for (int i = 1; i <= n; i ++ )
            if (st[i]) dfs(i, w, v - 1);        
    }
}

void solve() {
    n = read(), m = read();
    res = INF;
    fill(h + 1, h + n + 1, -1);
    idx = 0;
    for (int i = 1; i <= n; i ++ ) a[i] = read(), b[i] = read();
    for (int i = 1; i < n; i ++ ) {
        int a = read(), b = read();
        add(a, b), add(b, a);
    }

    while (m -- ) {
        for (int i = 1; i <= n; i ++ ) st[i] = false, vis[i] = false;
        res = INF;
        int w = read(), j = read();
        //continue;
        dfs2(0);
        for (int i = 1; i <= n; i ++ ) {
            st[i] = true;
            dfs(i, w, j);
            st[i] = false;
        }
        printf("%lld ", res);
        //printf("%lld ", m);
    }
    puts("");
}

bool Beg;

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int ID = read(), T = read();
    while (T -- ) {
        solve();
    }
    //cout << "OK" << endl;
    //cerr << "time use:" << 1.* clock() / CLOCKS_PER_SEC << endl;
    //cerr << "space use: " << abs(&Beg - &End) / 1024.0 / 1024.0 << endl;
    return 0;
}