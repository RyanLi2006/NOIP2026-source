#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 7;
int n, q, T, ans, a[N], x[N], qz[N], mx[N];
int W[N], tim[N], idx;
void solve_task1() {
    while (T --) {
        int mx = 0;
        cin >> n >> q;
        for (int i = 1; i <= n; i ++)
            cin >> a[i], qz[i] = qz[i - 1] + a[i], mx = max(mx, a[i]);
        for (int i = 1; i <= n; i ++)
            cin >> x[i];
        while (q --) {
            int b, y, t, l, r, op;
            cin >> b >> y >> t;
            int w = upper_bound(x + 1, x + n + 1, y) - x;
            if (w > n) {cout << b; if (q){cout << ' ';} continue;}
            else if (b >= a[w] && t >= x[w] - y)
                l = r = w, op = 1, t -= x[w] - y;
            else if (w > 1 && b >= a[w - 1] && t >= x[w] - y + x[w] - x[w - 1])
                l = r = w - 1, op = 0, t -= x[w] - y + x[w] - x[w - 1];
            else {cout << b; if (q){cout << ' ';} continue;}
            //cerr << l << ' ' << r << ' ' << t << ' ' << op << '\n';
            while (t > 0) {
                if (op == 0) {
                    int nl = l - 1;
                    while (nl && t - (x[l] - x[nl]) >= 0 && b + qz[r] - qz[nl] >= a[nl]) {
                        if (b + qz[r] - qz[nl] >= mx)
                            nl = lower_bound(x + 1, x + n + 1, x[l] - t) - x;
                        nl --;
                    }
                    if (!nl) {l = 1; break;}
                    if (nl + 1 == l && a[r + 1] > b + qz[r] - qz[l - 1])
                        break;
                    t -= 2 * (x[l] - x[nl]) + (x[r] - x[l]), l = nl + 1;
                }
                else {
                    int nr = r + 1;
                    while (nr <= n && t - (x[nr] - x[r]) >= 0 && b + qz[nr - 1] - qz[l - 1] >= a[nr]) {
                        //cerr << b + qz[nr - 1] - qz[l - 1] << ' ' << a[nr] << '\n';
                        if (b + qz[nr] - qz[l - 1] >= mx)
                            nr = upper_bound(x + 1, x + n + 1, x[r] + t) - x - 1;
                        nr ++;
                        //cerr << nr << ' ' << b << ' ' << qz[l - 1] << ' ' << a[nr] << ' ' << qz[nr] << '\n';
                    }
                    //cerr << '\n';
                    if (nr > n) {r = n; break;}
                    if (nr - 1 == r && a[l - 1] > b + qz[r] - qz[l - 1])
                        break;
                    t -= 2 * (x[nr] - x[r]) + (x[r] - x[l]), r = nr - 1;
                }
                op ^= 1;
                //cerr << l << ' ' << r << ' ' << op << ' ' << t << ' ' << b << '\n';
            }
            //cerr << qz[r] << ' ' << qz[l - 1] << '\n';
            cout << b + qz[r] - qz[l - 1]; if (q){cout << ' ';};
        }
        cout << '\n';
    }
}
void solve_C() {
    while (T --) {
        cin >> n >> q;
        for (int i = 1; i <= n; i ++)
            cin >> a[i], qz[i] = qz[i - 1] + a[i];
        for (int i = 1; i <= n; i ++)
            cin >> x[i];
        for (int i = 1; i <= n; i ++)
            mx[i] = max(mx[i - 1], a[i] - qz[i - 1]);
        while (q --) {
            int b, y, r;
            cin >> b >> y >> r;
            int w = upper_bound(mx + 1, mx + n + 1, b) - mx - 1;
            int w2 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
            cout << b + qz[min(w, w2)] << ' ';
        }
        cout << '\n';
    }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c;
    cin >> c >> T;
    if (c <= 12)
        solve_task1();
    else if (15 <= c && c <= 17)
        solve_C();
    else if (18 <= c && c <= 19)
        solve_D();
    return 0;
}
