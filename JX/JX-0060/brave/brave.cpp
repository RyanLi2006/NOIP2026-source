#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 7;
int n, m, b, pos, r, d, y;
struct node {
    int p, v;
} a[N];
int nxt[N], lst[N], vis[N];
void solve () {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) cin >> a[i].v;
    a[0].v = 0, a[n + 1].v = 0;
    for (int i = 1; i <= n; i++) cin >> a[i].p;
    for (int i = 0; i <= n + 1; i++) vis[i] = 0;
    for (int i = 1; i <= m; i++) {
        d = 1;
        cin >> b >> pos >> r;
        y = n + 1;
        for (int i = 1; i <= n; i++) if (a[i].p > pos) {
            y = i;
            break;
        }
        if (y == n + 1) {
            cout << b << ' ';
            continue;
        }
        r -= (a[y].p - pos);
        if (r < 0) {
            cout << b << ' ';
            continue;
        }
        for (int i = 1; i <= n; i++) {
            nxt[i] = i + 1;lst[i] = i - 1;
        }
        nxt[0] = 1, lst[n + 1] = n;
        if (b < a[y].v && (a[y - 1].v > b || y == 1)) {
            cout << b << ' ';
            continue;
        }
        if (a[y].v > b) d = -1;
        else {b += a[y].v;vis[y] = i;}
        while (1) {
            if (a[nxt[y]].v > b && a[lst[y]].v > b) break;
            if (nxt[y] == n + 1 && d == 1) break;
            if (lst[y] == 0 && d == -1) break;
            if (d == 1) {
                int x = nxt[y];
                if (vis[x] == i) {
                    nxt[y] = nxt[x];
                    if (nxt[y] != n + 1) lst[nxt[y]] = y;
                    continue;
                }
                if (a[x].v <= b && r >= a[x].p - a[y].p) {
                    b += a[x].v;
                    r -= a[x].p - a[y].p;
                    y = x;
                    vis[x] = i;
                } else if (r < a[x].p - a[y].p) {
                    break;
                } else {
                    r -= a[x].p - a[y].p;
                    y = x;
                    d = -1;
                }
            } else {
                int x = lst[y];
                if (vis[x] == i) {
                    lst[y] = lst[x];
                    if (lst[y] != 0) nxt[lst[y]] = y;
                    continue;
                }
                if (a[x].v <= b && r >= a[y].p - a[x].p) {
                    b += a[x].v;
                    r -= a[y].p - a[x].p;
                    y = x;
                    vis[x] = i;
                } else if (r < a[y].p - a[x].p) {
                    break;
                } else {
                    r -= a[y].p - a[x].p;
                    y = x;
                    d = 1;
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main () {
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    ios::sync_with_stdio (0);
    cin.tie(0);cout.tie(0);
    int c, T;
    cin >> c >> T;
    for (; T; --T) {solve ();}
    return 0;
}
