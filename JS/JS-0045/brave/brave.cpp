#include <bits/stdc++.h>

using namespace std;

const int N = 5e5 + 10, K = 18;

using LL = long long;

int n, q;
LL a[N], x[N], p1[N], p2[N], t1[N], t2[N], mx1[K + 2][N], mx2[K + 2][N];

inline LL query1(int l, int r) {
    int k = log2(r - l + 1);
    return max(mx1[k][l], mx1[k][r - (1 << k) + 1]);
}
inline LL query2(int l, int r) {
    int k = log2(l - r + 1);
    return max(mx2[k][l], mx2[k][r + (1 << k) - 1]);
}
inline LL bound1(LL b, int s) {
    int L = s - 1, R = n + 1;
    while(R - L > 1) {
        int M = (L + R) >> 1;
        if(b - p1[s - 1] >= query1(s, M)) L = M;
        else                              R = M;
    }
    return R;
}
inline LL bound2(LL b, int s) {
    int L = s + 1, R = 0;
    while(L - R > 1) {
        int M = (L + R + 1) >> 1;
        if(b - p2[s + 1] >= query2(s, M)) L = M;
        else                              R = M;
    }
    return R;
}

void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= n; i++)
        p1[i] = p1[i - 1] + a[i], t1[i] = a[i] - p1[i - 1], mx1[0][i] = t1[i];
    for(int i = n; i >= 1; i--)
        p2[i] = p2[i + 1] + a[i], t2[i] = a[i] - p2[i + 1], mx2[0][i] = t2[i];
    for(int k = 1; k <= K; k++)
        for(int i = 1; i + (1 << k) - 1 <= n; i++)
            mx1[k][i] = max(mx1[k - 1][i], mx1[k - 1][i + (1 << k - 1)]);
    for(int k = 1; k <= K; k++)
        for(int i = n; i - (1 << k) + 1 >= 1; i--)
            mx2[k][i] = max(mx2[k - 1][i], mx2[k - 1][i - (1 << k - 1)]);
    while(q--) {
        LL b, y, r;
        cin >> b >> y >> r;
        int nxt = upper_bound(x + 1, x + 1 + n, y) - x, pre = nxt - 1;
        int L = pre, R = nxt, T = 0, stop = 0;
        while(r > 0) {
            if(T == 0) {
                int Rb = bound1(b, R), Rt = upper_bound(x + nxt, x + 1 + n, r + y) - x;
                if(Rt >= Rb) {
                    b += p1[Rb - 1] - p1[R - 1];
                    if(Rb == n + 1) break;
                    if(R == Rb) stop++;
                    else        stop = 0;
                    R = Rb;
                    r -= (x[Rb] - y) * 2;
                } else {
                    if(Rt <= R) break;
                    b += p1[Rt - 1] - p1[R - 1];
                    break;
                }
            } else {
                int Rb = bound2(b, L), Rt = lower_bound(x + 1, x + pre + 1, y - r) - x - 1;
                if(Rt <= Rb) {
                    b += p2[Rb + 1] - p2[L + 1];
                    if(Rb == 0) break;
                    if(L == Rb) stop++;
                    else        stop = 0;
                    L = Rb;
                    r -= (y - x[Rb]) * 2;
                } else {
                    if(Rt >= L) break;
                    b += p2[Rt + 1] - p2[L + 1];
                    break;
                }
            }
            if(stop == 2) break;
            T = !T;
        }
        cout << b << " \n"[!q];
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    
    ios::sync_with_stdio(false), cin.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--) solve();
    return 0;
}