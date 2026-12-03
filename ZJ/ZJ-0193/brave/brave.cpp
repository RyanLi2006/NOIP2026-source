#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int C, T, n, q, a[N], x[N], fr[N][21], fl[N][21], sum[N], tmax;
pair<int, int> askr(int pos, int power) {
    for (int t = tmax; t >= 0; --t) {
        if (pos + (1ll << t) - 1 > n) continue;
        if (fr[pos][t] <= power) 
            power += sum[pos + (1ll << t) - 1] - sum[pos - 1], pos += 1ll << t;
    }
    return {pos, power};
}
pair<int, int> askl(int pos, int power) {
    for (int t = tmax; t >= 0; --t) {
        if (pos - (1ll << t) < 0) continue;
        if (fl[pos][t] <= power) 
            power += sum[pos] - sum[pos - (1ll << t)], pos -= 1ll << t;
    }
    return {pos, power};
}
int get(int loc) {
    return lower_bound(x, x + n + 1 + 1, loc) - x;
}
void solve() {
    cin >> n >> q;
    sum[0] = 0;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i], sum[i] = sum[i - 1] + a[i];
        fr[i][0] = a[i], fl[i][0] = a[i];
    }
    tmax = 0;
    for (int t = 1; t <= 20; ++t) { // head right
        for (int i = 1; i + (1ll << t) - 1 <= n; ++i) {
            tmax = max(tmax, t);
            int left = fr[i][t - 1] + sum[i + (1ll << (t - 1)) - 1] - sum[i - 1];
            int need = fr[i + (1ll << (t - 1))][t - 1];
            if (left >= need) fr[i][t] = fr[i][t - 1];
            else fr[i][t] = fr[i][t - 1] + need - left;
        }
    }
    for (int t = 1; t <= 20; ++t) { // head left
        for (int i = (1ll << t) - 1; i <= n; ++i) {
            int left = fl[i][t - 1] + sum[i] - sum[i - (1ll << (t - 1))];
            int need = fl[i - (1ll << (t - 1))][t - 1];
            if (left >= need) fl[i][t] = fl[i][t - 1];
            else fl[i][t] = fl[i][t - 1] + need - left;
        }
    }
    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
    }
    x[n + 1] = 1e15;
    x[0] = -1e15;
    while (q--) {
        int power, loc, tim;
        cin >> power >> loc >> tim;
        int L = get(loc) - 1, R = get(loc), flg = 1; // (L,R) killed
        tim -= x[R] - loc;
        while (tim >= 0 && (flg == 1 || L >= 1) && (flg == 0 || R <= n)) {
            // cout << L << ' ' << R << ' ' << ' ' << tim << ' ' << power << '\n';
            if (power < min(a[L], a[R])) break;
            if (flg) {
                if (R > n) break;
                pair<int, int> tmp = askr(R, power);
                int np = tmp.first, nx = tmp.second, cost = x[np] - x[R];
                // cout << np << ' ' << nx << '\n';
                if (tim >= cost) tim -= cost, power = nx;
                else {
                    int fin = upper_bound(x, x + n + 1 + 1, x[R] + tim) - x - 1;
                    power += sum[fin] - sum[R - 1];
                    break;
                }
                R = np;
                if (tim >= x[np] - x[L]) tim -= x[np] - x[L];
                else break;
                flg ^= 1;
            } else {
                if (L < 1) break;
                pair<int, int> tmp = askl(L, power);
                int np = tmp.first, nx = tmp.second, cost = x[L] - x[np];
                // cout << np << ' ' << nx << '\n';
                if (tim >= cost) tim -= cost, power = nx;
                else {
                    int fin = lower_bound(x, x + n + 1 + 1, x[L] - tim) - x;
                    power += sum[L] - sum[fin - 1];
                    break;
                }
                L = np;
                if (tim >= x[R] - x[L]) tim -= x[R] - x[L];
                else break;
                flg ^= 1;
            }
        }
        cout << power << " \n"[q == 0];
    }
}
signed main() {
    // double st = clock();
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T--) solve();
    // double ed = clock();
    // cerr << (ed - st) / CLOCKS_PER_SEC << '\n';
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
/*
0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000
*/
/*
0 1
4 1
2 3 5 8
-4 -2 0 2
3 -1 1000000000000000
*/