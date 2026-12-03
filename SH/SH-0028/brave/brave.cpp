#include<bits/stdc++.h>
#define int long long

const int maxn = 1e6+5;
int a[maxn], sum[maxn], x[maxn], pre[maxn], nxt[maxn], st[25][maxn];

void solve() {
    int n, q; std::cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i]; sum[i] = sum[i-1] + a[i];
        st[0][i] = a[i];
    }
    for (int i = 1; i <= n; ++i) {
        std::cin >> x[i];
    }
    x[n+1] = x[n], x[0] = x[1];
    for (int i = 1; i <= 19; ++i) {
        for (int j = 1; j + (1<<i) - 1 <= n; ++j) {
            st[i][j] = std::max(st[i-1][j], st[i-1][j+(1<<(i-1))]);
        }
    }
    for (int i = 1; i <= n; ++i) {
        int nw = i-1;
        for (int j = 19; j >= 0; --j) {
            if (nw >= (1<<j)) {
                if (st[j][nw-(1<<j)+1] <= 2*a[i]) nw -= (1<<j);
            }
        }
        pre[i] = nw;
        nw = i+1;
        for (int j = 19; j >= 0; --j) {
            if (nw + (1<<j) - 1 <= n) {
                if (st[j][nw] <= 2*a[i]) nw += (1<<j);
            }
        }
        nxt[i] = nw;
    }
    for (int i = 1; i <= q; ++i) {
        int b, y, t; std::cin >> b >> y >> t;
        int r = std::lower_bound(x+1, x+n+1, y) - x;
        int l = r-1;
        t -= x[r]-y;
        if (t < 0) {
            std::cout << b <<" ";
            continue;
        }
        int tp = 1; bool flag = false;
        while (1) {
            if (tp == 1) {
                if (r == n+1) break;
                if (a[r] <= b) {
                    if (x[nxt[r]] - x[r] > t) {
                        int ed = std::upper_bound(x+1, x+n+1, x[r]+t) - x;
                        ed--;
                        b += sum[ed] - sum[r-1];
                        break;
                    }
                    b += sum[nxt[r]-1] - sum[r-1];
                    t -= x[nxt[r]] - x[r];
                    r = nxt[r];
                    flag = false;
                }
                else {
                    if (flag || x[r]-x[l] > t) {
                        break;
                    }
                    t -= x[r] - x[l];
                    tp = 0;
                    flag = true;
                }
            }
            else {
                if (l == 0) break;
                if (a[l] <= b) {
                    if (x[l] - x[pre[l]] > t) {
                        int st = std::lower_bound(x+1, x+n+1, x[l]-t) - x;
                        b += sum[l] - sum[st-1];
                        break;
                    }
                    b += sum[l] - sum[pre[l]];
                    t -= x[l] - x[pre[l]];
                    l = pre[l];
                    flag = false;
                }
                else {
                    if (flag || x[r]-x[l] > t) {
                        break;
                    }
                    t -= x[r] - x[l];
                    tp = 1;
                    flag = true;
                }
            }
        }
        std::cout << b <<" ";
    }
    std::cout << "\n";
}

signed main() {
    std::cin.tie(0), std::cout.tie(0), std::ios::sync_with_stdio(0);
    freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
    int c, xym; std::cin >> c >> xym; while (xym --> 0) solve();
}