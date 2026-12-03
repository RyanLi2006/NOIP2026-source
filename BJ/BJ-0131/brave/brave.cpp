#include <bits/stdc++.h>
#define For(i, j, k) for (int i = j; i <= k; ++ i)
#define Rof(i, j, k) for (int i = j; i >= k; -- i)
#define eb emplace_back
using namespace std;
using ll = long long;
using db = double;
using vi = vector<int>;
const int N = 5e5 + 10;
int c, t, n, q;
int a[N];
ll x[N];
int b, y;
ll REM;
ll suf[N], pre[N]; // 表示，前缀和，后缀和
ll ans = 0;
ll dist(int l, int r) { return x[r] - x[l]; }
ll stp[20][N], sts[20][N];
int lg2[N];
/*
考虑维护 L,R
假设一次已经达到了x攻击
则对于向右走的条件是：起点是S

a[k] - sum[1,k-1] + sum[1,s-1] 最大值 <= x
a[k] - sum[k + 1,n] + sum[1,s-1] 最大值 <= x;

meici GENGXIN

s = 
*/
void init() {
    lg2[1] = 0;
    For (i, 2, n + 1) lg2[i] = lg2[i >> 1] + 1; 
    For (i, 1, n) stp[0][i] = a[i] - pre[i - 1];
    For (i, 1, n) sts[0][i] = a[i] - suf[i + 1];
    For (i, 1, lg2[n]) {
        For (j, 1, n - (1 << i) + 1) {
            stp[i][j] = max(stp[i - 1][j], stp[i - 1][j + (1 << (i - 1))]);
            sts[i][j] = max(sts[i - 1][j], sts[i - 1][j + (1 << (i - 1))]);
        }
    }
}
ll qryp(int l, int r) {
    int k = lg2[r - l + 1];
    return max(stp[k][l], stp[k][r - (1 << k) + 1]);
}
ll qrys(int l, int r) {
    int k = lg2[r - l + 1];
    return max(sts[k][l], sts[k][r - (1 << k) + 1]);
}
void work() {
    cin >> n >> q;
    For (i, 1, n) cin >> a[i];

    pre[0] = suf[n + 1] = 0;
    For (i, 1, n) pre[i] = pre[i - 1] + a[i];
    Rof (i, n, 1) suf[i] = suf[i + 1] + a[i];
    init();

    // cout << "STST\n";
    // For (i, 1, n) {
    //     cout << stp[0][i] << ',' << sts[0][i] << ' ';
    // }
    // cout << qrys(1, 5);

    For (i, 1, n) cin >> x[i];

    int L, R;
    For (i, 1, q) {
        cin >> b >> y >> REM;
        // 找起点
        int l = 1, r = n;
        while (l < r) {
            int mid = (l + r) >> 1;
            if (x[mid] > y) r = mid;
            else l = mid + 1;
        }
        // cout << "!!!" << l << '\n';
        if (y > x[n]) {
            cout << b << ' ';
            continue;
        }
        L = l - 1, R = l; // 最开始的区间
        int now = b, dir = 1;
        int pos = y;
        // REM
        bool flg = 0;
        while (1) {
            if (dir == 1) {
                int sta = R;
                if (REM < x[R] - pos) break; // 走不动了
                if (now < a[R]) { // 第一个就没法打
                    dir = 1 - dir;
                    // 减去花费的代价
                    REM -= (x[R] - pos);
                    pos = x[R];
                    if (flg == 1) break;
                    flg = 1;
                    // cout << "DED0\n";
                    continue;
                }
                flg = 0;
                REM -= (x[R] - pos);
                pos = x[R];
                // cout << "DE" << pos << ' ' << REM << '\n';
                int tl = R, tr = n;
                while (tl < tr) {
                    int mid = (tl + tr + 1) >> 1;
                    if (now - pre[sta - 1] >= qryp(R, mid) && REM >= x[mid] - pos) {
                        tl = mid;
                    } else { tr = mid - 1; }
                }
                // cout << "WOW" << tl << '\n';
                now += pre[tl] - pre[R - 1];
                R = tl + 1;
                if (R >= n) break;
                dir = 0;
                continue;
            }
            if (dir == 0) {
                int sta = L;
                if (REM < pos - x[L]) break; // 走不动了

                if (now < a[L]) { // 第一个就没法打

                    dir = 1 - dir;
                    // 减去花费的代价
                    REM -= (pos - x[L]);
                    pos = x[L];
                    if (flg == 1) break; // 之前就即了
                    flg = 1;
                    continue;
                }
                flg = 0;
                REM -= (pos - x[L]);
                pos = x[L];
                // cout << "DE" << now << ' ' << pos << ' ' << REM << '\n';
                int tl = 1, tr = L;
                // cout << "dd" << now - suf[sta + 1] << '\n';
                // cout << "L" << L << '\n';
                // For (j, 1, L) {
                //     cout << "Ww";
                //     cout << qrys(j, L) << '\n';
                //     cout << "???" <<  pos - x[j] << '\n';
                // }
                while (tl < tr) {
                    int mid = (tl + tr) >> 1;
                    if (now - suf[sta + 1] >= qrys(mid, L) && REM >= pos - x[mid]) {
                        tr = mid;
                    } else { tl = mid + 1; }
                }
                // cout << "W1OW" << tl << '\n';
                now += suf[tl] - suf[L + 1];
                 L = tl - 1;
                if (L <= 1) break;
            }
        }
        cout << now << ' ';
    } cout << '\n';
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t -- ) work();
    return 0;
}