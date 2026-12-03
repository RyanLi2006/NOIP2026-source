#include <bits/stdc++.h>
// #include<windows.h>
using namespace std;
#define int ll
using ll = long long;
#define Fr(i, s, t) for (int i(s); i <= (t); ++i)
#define Bk(i, t, s) for (int i(t); i >= (s); --i)
const int N = 5e5 + 10;
int n, q, a[N], a2[N], sum[N], sum2[N], x[N];
int ST1[N][20],  ST2[N][20];
inline int Q1(int l, int r) {
    int k = __lg(++r - l);
    return max(ST1[l][k], ST1[r - (1 << k)][k]);
}
inline int Q2(int l, int r) {
    int k = __lg(++r - l);
    return max(ST2[l][k], ST2[r - (1 << k)][k]);
}
inline int ask1(int o, int x) {
    int l = o - 1, r = n + 1;
    while (l + 1 < r) {
        int mid = l + r >> 1;
        if (Q1(o, mid) <= x) l = mid;
        else r = mid;
    }
    return l;
}
inline int ask2(int o, int x) {
    o = n - o + 1;
    int l = o - 1, r = n + 1;
    while (l + 1 < r) {
        int mid = l + r >> 1;
        if (Q2(o, mid) <= x) l = mid;
        else r = mid;
    }
    return n - l + 1;
}
void Main(int TT) {
    cin >> n >> q, n += 2;
    a[1] = a[n] = 1e18;
    x[1] = -1e18, x[n] = 1e18;
    a2[1] = a2[n] = 1e18;
    Fr(i, 2, n - 1) cin >> a[i];
    Fr(i, 2, n - 1) cin >> x[i];
    Fr(i, 1, n) a2[i] = a[i], sum[i] = sum[i - 1] + a[i];
    reverse(a2 + 1, a2 + n + 1);
    Fr(i, 1, n) sum2[i] = sum2[i - 1] + a2[i];
    Fr(i, 1, n) ST1[i][0] = a[i] - sum[i - 1], ST2[i][0] = a2[i] - sum2[i - 1];
    Fr(j, 1, 20) Fr(i, 1, n - (1 << j) + 1) 
        ST1[i][j] = max(ST1[i][j - 1], ST1[i + (1 << j - 1)][j - 1]);
    Fr(j, 1, 20) Fr(i, 1, n - (1 << j) + 1) 
        ST2[i][j] = max(ST2[i][j - 1], ST2[i + (1 << j - 1)][j - 1]);
   // if (TT == 54) Fr(i, 1, n) cerr << sum[i] << ' ';
    Fr(Q, 1, q) {
        int b, y, t, l, r, op;
        cin >> b >> y >> t;
        int p = lower_bound(x + 1, x + n + 1, y) - x;
        if (b >= a[p] && t >= x[p] - y) b += a[p], l = p, r = p, op = 1, t -= x[p] - y;
        else if (b >= a[p - 1] && t >= x[p] - x[p - 1] + (x[p] - y)) {
            b += a[p - 1], l = p - 1, r = p - 1, op = 0, t -= x[p] - x[p - 1] + (x[p] - y);
        }
        else {
            cout << b << ' ';
            continue;
        }
     //   cerr << "l/r:" << l << ' ' << r << endl;
        int opp= 0;
        while (1) {
         //       if (TT == 77 && Q == 4) cerr << l << ' ' << r << ' ' << op << endl;
            if (!t) break;
        //    if (TT == 77 && Q == 4) cerr << "PPP\n";
        //   Sleep(500);
            if (op) {
                int p = ask1(r, b - sum[r]);
             //   if (TT == 77 && Q == 4) cerr << p << endl;
                if (p != r) {
                    opp = 0;
                    if (t >= x[p] - x[r]) b += sum[p] - sum[r], t -= x[p] - x[r], r = p;
                    else { b += sum[upper_bound(x + 1, x + n + 1, x[r] + t) - x - 1] - sum[r]; t = 0; }
                }
                else {
                    if (opp) t = 0;
                    else {
                    opp = 1, op = 0;
                    if (t >= x[r] - x[l] + 2 * (x[r + 1] - x[r])) t -= x[r] - x[l] + 2 * (x[r + 1] - x[r]);
                    else t = 0;
                    }
                }
            } else {
                int p = ask2(l, b - sum2[l]);
            //    cerr << b - sum2[l] << endl;
                if (p != l) {
                    opp = 0;
                    if (t >= x[l] - x[p]) b += sum[l - 1] - sum[p - 1], t -= x[l] - x[p], l = p;
                    else { b += sum[l - 1] - sum[lower_bound(x + 1, x + n + 1, x[l] - t) - x - 1]; t = 0; }
                }
                else if (opp) t = 0;
                else {
                    opp = 1, op = 1;
                    if (t >= x[r] - x[l] + 2 * (x[l] - x[l - 1])) t -= x[r] - x[l] + 2 * (x[l] - x[l - 1]);
                    else t = 0;
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c, t;
    cin >> c >> t;
    Fr(_, 1, t) Main(_);
}
