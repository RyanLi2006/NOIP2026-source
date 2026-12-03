#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, q;
int logtb[500010];
int a[500010], x[500010], pre[500010], suf[500010], dL[500010], dR[500010];
int Lmax[500010][25], Rmax[500010][25];
int qL(int l, int r) {
    int k = logtb[r - l + 1];
    return max(Lmax[l + (1 << k) - 1][k], Lmax[r][k]);
}
int qR(int l, int r) {
    int k = logtb[r - l + 1];
    return max(Rmax[l][k], Rmax[r - (1 << k) + 1][k]);
}
int findL(int cur, int atk) { // 即将向左攻击 cur 处的怪，当前攻击力 atk
    int cc = 1, dd = cur;
    while (cc < dd) {
        int mid = (cc + dd) >> 1;
        if (qL(mid, cur) + suf[cur + 1] <= atk) dd = mid;
        else cc = mid + 1;
    }
    return cc;
}
int findR(int cur, int atk) {
    int cc = cur, dd = n;
    while (cc < dd) {
        int mid = (cc + dd + 1) >> 1;
        if (qR(cur, mid) + pre[cur - 1] <= atk) cc = mid;
        else dd = mid - 1;
    }
    return cc;
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];

    for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
    for (int i = n; i; i--) suf[i] = suf[i + 1] + a[i];
    for (int i = 1; i <= n; i++) dL[i] = a[i] - suf[i + 1], dR[i] = a[i] - pre[i - 1];

    for (int i = 1; i <= n; i++) Lmax[i][0] = dL[i], Rmax[i][0] = dR[i];
    for (int len = 1; len <= 19; len++) {
        for (int i = 1; i + (1 << len) - 1 <= n; i++) Rmax[i][len] = max(Rmax[i][len - 1], Rmax[i + (1 << (len - 1))][len - 1]);
        for (int i = 1 << len; i <= n; i++) Lmax[i][len] = max(Lmax[i][len - 1], Lmax[i - (1 << (len - 1))][len - 1]);
    }

    while (q--) {
        int b, y, r;
        cin >> b >> y >> r;
        int L = upper_bound(x + 1, x + n + 1, y) - x - 1, R = lower_bound(x + 1, x + n + 1, y) - x;
        int dir = 1;
        while (true) { // 开始挑战
            if (b < a[R] && b < a[L]) break; // 被困住了
            if (r <= 0) break; // 没时间了
            if (dir == 1) {
                if (r < x[R] - y) break; // 动不了了，来不及
                if (R > n) break;
                if (b < a[R]) { // 无法攻击
                    r -= x[R] - y;
                    y = x[R];
                    if (r < 0) break;
                } else {
                    int R_ok = findR(R, b);
                    if (r <= x[R_ok] - y) { // 最后一次移动
                        int cc = R, dd = R_ok;
                        while (cc < dd) {
                            int mid = (cc + dd + 1) >> 1;
                            if (r < x[mid] - y) dd = mid - 1;
                            else cc = mid;
                        }
                        b += pre[cc] - pre[R - 1];
                        break;
                    }
                    b += pre[R_ok] - pre[R - 1];
                    R = R_ok + 1;
                    r -= x[R_ok + 1] - y;
                    y = x[R_ok + 1];
                    if (R > n) break;
                }
                dir = -1;
            } else {
                if (r < y - x[L]) break;
                if (L < 1) break;
                if (b < a[L]) { // 无法攻击
                    r -= y - x[L];
                    y = x[L];
                    if (r < 0) break;
                } else {
                    int L_ok = findL(L, b);
                    if (r <= y - x[L_ok]) { // 最后一次移动
                        int cc = L_ok, dd = L;
                        while (cc < dd) {
                            int mid = (cc + dd) >> 1;
                            if (r < y - x[mid]) cc = mid + 1;
                            else dd = mid;
                        }
                        b += pre[L] - pre[cc - 1];
                        break;
                    }
                    b += pre[L] - pre[L_ok - 1];
                    L = L_ok - 1;
                    r -= y - x[L_ok - 1];
                    y = x[L_ok - 1];
                    if (L < 1) break;
                }
                dir = 1;
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    for (int i = 0; i <= 18; i++) logtb[1 << i] = i;
    for (int i = 3; i <= 500000; i++) if (!logtb[i]) logtb[i] = logtb[i - 1];
    int c, T;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}