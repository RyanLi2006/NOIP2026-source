#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
#define N (500000)

int C, T;
int n, q;
int a[N + 5], p[N + 5];
ll sum[N + 5];
ll c[N + 5]; // a_i - sum_{i - 1}
ll d[N + 5]; // a_i + sum_{i}
void Print(ll x, int i, int q) {
    if (i == q) { printf("%lld", x); }
    else { printf("%lld ", x); }
}

int Log[N + 5];
ll f[21][N + 5], g[21][N + 5];

ll query_f(int l, int r) {
    if (l > r) { return 0; }
    int len = Log[r - l + 1];
    return max(f[len][l], f[len][r - (1 << len) + 1]);
}
ll query_g(int l, int r) {
    if (l > r) { return 1e18; }
    int len = Log[r - l + 1];
    return max(g[len][l], g[len][r - (1 << len) + 1]);
}

int ef1(int s, ll k) {
    int l = s + 1, r = n, mid;
    while (l <= r) {
        mid = l + r >> 1;
        //cout << mid << '\n';
        if (query_f(s + 1, mid) <= k) { l = mid + 1; }
        else { r = mid - 1; }
        //cout << l << ' ' << r << '\n';
    }
    return l;
}
int ef2(int s, ll k) {
    int l = 1, r = s - 1, mid;
    while (l <= r) {
        mid = l + r >> 1;
        //cout << mid << '\n';
        if (query_g(mid, s - 1) <= k) { r = mid - 1; }
        else { l = mid + 1; }
        //cout << l << ' ' << r << '\n';
    }
    return r;
}

void Work() {
    scanf("%lld%lld", &n, &q);
    for (int i = 1; i <= n; ++i) { scanf("%lld", a + i); }
    for (int i = 1; i <= n; ++i) { scanf("%lld", p + i); }
    for (int i = 1; i <= n; ++i) { sum[i] = sum[i - 1] + a[i]; } sum[n + 1] = 0;
    c[n + 1] = d[n + 1] = 0;
    for (int i = 1; i <= n; ++i) {
        c[i] = a[i] - sum[i - 1];
        d[i] = a[i] + sum[i];
        f[0][i] = c[i]; g[0][i] = d[i];
    }

    for (int i = 1; i <= Log[n]; ++i) {
        for (int j = 1; j + (1 << i) - 1 <= n; ++j) {
            f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << (i - 1))]);
            g[i][j] = max(g[i - 1][j], g[i - 1][j + (1 << (i - 1))]);
        }
    }
    //cout << "WORK" << '\n';
    ll b = 0, y = 0, r = 0;
    for (int i = 1; i <= q; ++i) {
        scanf("%lld%lld%lld", &b, &y, &r);
        int nxt = lower_bound(p + 1, p + n + 1, y) - p;
        int L = nxt, R = nxt - 1, LL = nxt, RR = nxt - 1;
        //cout << R << '\n';
        while (1) {
            int suf = upper_bound(p + 1, p + n + 1, y) - p; // first a_i - sum_{i - 1} > b - sum_{L - 1}
            //while (suf <= n && (suf <= R || b - sum[L - 1] >= query_f(R + 1, suf))) { ++suf; }
            suf = ef1(R, b - sum[L - 1]);
            //cout << R << '\n';
            //cout << "#" << suf << '\n';
            //cout << '#' << L << ' ' << R << '\n';
            //cout << suf << '\n';
            if (suf == n + 1) { // endless
                int pos = upper_bound(p + 1, p + n + 1, y + r) - p - 1;
                R = max(R, pos);
                Print(sum[R] - sum[L - 1] + b, i, q);
                break;
            }
            else { // knock
                if (p[suf] - y > r) {
                    int pos = upper_bound(p + 1, p + n + 1, y + r) - p - 1;
                    R = max(R, pos);
                    Print(sum[R] - sum[L - 1] + b, i, q);
                    break;
                }
                else {
                    r -= (p[suf] - y);
                    y = p[suf];
                    R = suf - 1;
                }
            }


            int pre = R;
            //while (pre && (pre >= L || b + sum[R] >= a[pre] + sum[pre])) { --pre; }
            //cout << pre << '\n';
            pre = ef2(L, b + sum[R]);
            if (pre == 0) { // endless
                int pos = lower_bound(p + 1, p + n + 1, y - r) - p;
                L = min(L, pos);
                Print(sum[R] - sum[L - 1] + b, i, q);
                break;
            }
            else { // knock
                if (y - p[pre] > r) {
                    int pos = lower_bound(p + 1, p + n + 1, y - r) - p;
                    L = min(L, pos);
                    Print(sum[R] - sum[L - 1] + b, i, q);
                    break;
                }
                else {
                    r -= (y - p[pre]);
                    y = p[pre];
                    L = pre + 1;
                }
            }

            // printf("## %d %d %d %d \n", L, R, LL, RR);

            if (LL == L && RR == R) { Print(sum[R] - sum[L - 1] + b, i, q); break; }
            else { LL = L; RR = R; }
        }
    }
    printf("\n");
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    Log[1] = 0;
    for (int i = 2; i <= N; ++i) {
        Log[i] = Log[i / 2] + 1;
    }
    //cout << "WORK" << '\n';

    scanf("%lld%lld", &C, &T);
    while (T--) { Work(); }
    return 0;
}
