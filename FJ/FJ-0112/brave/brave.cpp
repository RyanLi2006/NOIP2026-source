#include <bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
il int rd(){
    int s = 0, w = 1;
    char ch = getchar();
    for (; ch < '0' || ch > '9'; ch = getchar()) if (ch == '-') w = -1;
    for (; ch >= '0' && ch <= '9'; ch = getchar()) s = ((s << 1) + (s << 3) + ch - 48);
    return s * w;
}
const int N = 500005, INF = 1e16;
int cid, T, n, q, a[N], x[N], s[N], Ans[N];
int f[N][35], g[N][35], lg[N];
il int Fmink(int l, int r){
    int p = lg[r - l + 1];
    return min(f[l][p], f[r - (1 << p) + 1][p]);
}
il int Gmaxk(int l, int r){
    int p = lg[r - l + 1];
    return max(g[l][p], g[r - (1 << p) + 1][p]);
}
il int tor(int V, int X, int p){
    int l = p, r = n, ans = p - 1;
    while (l <= r){
        int mid = (l + r) >> 1;
        if (Fmink(p, mid) >= s[p - 1] - V) l = mid + 1, ans = mid;
        else r = mid - 1;
    }
    return ans + 1;
}
il int tol(int V, int X, int p){
    int l = 1, r = p, ans = p + 1;
    while (l <= r){
        int mid = (l + r) >> 1;
        if (Gmaxk(mid, p) <= s[p] + V) r = mid - 1, ans = mid;
        else l = mid + 1;
    }
    return ans - 1;
}
signed Main(){
    n = rd(), q = rd(), lg[0] = -1, x[0] = -INF, x[n + 1] = INF;
    for (int i = 1; i <= n; i++) a[i] = rd(), s[i] = s[i - 1] + a[i];
    for (int i = 1; i <= n; i++) x[i] = rd(), lg[i] = lg[i >> 1] + 1;
    for (int i = 1; i <= n; i++) f[i][0] = s[i - 1] - a[i], g[i][0] = s[i] + a[i];
    for (int j = 1; j <= 30; j++) for (int i = 1; i + (1 << j) - 1 <= n; i++)
        f[i][j] = min(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]), 
        g[i][j] = max(g[i][j - 1], g[i + (1 << (j - 1))][j - 1]);
    for (int V, X, t, i = 1; i <= q; i++){
        V = rd(), X = rd(), t = rd();
        int pr = lower_bound(x + 1, x + n + 1, X) - x, pl = pr - 1;
        for (;;){
            int pR = tor(V, X, pr);
            if (x[pR] - X > t){
                int pos = upper_bound(x + 1, x + n + 1, X + t) - x - 1;
                if (pos >= pr) V += s[pos] - s[pr - 1];
                break;
            }
            V += s[pR -1] - s[pr - 1], t -= x[pR] - X, X = x[pR];
            int pL = tol(V, X, pl);
            if (X - x[pL] > t){
                int pos = lower_bound(x + 1, x + n + 1, X - t) - x;
                if (pos <= pl) V += s[pl] - s[pos - 1];
                break;
            }
            V += s[pl] - s[pL], t -= X - x[pL], X = x[pL];
            if (pL == pl && pr == pR) break;
            pl = pL, pr = pR;
        }
        Ans[i] = V;
    }
    for (int i = 1; i <= q; i++) printf ("%lld%c", Ans[i], " \n"[i == q]);
    return 0;
}
signed main(){
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);
    for (cid = rd(), T = rd(); T--;) Main();
    return 0;
}
/*
g++ brave.cpp -o t -std=gnu++14 -O2 -static -Wall
*/