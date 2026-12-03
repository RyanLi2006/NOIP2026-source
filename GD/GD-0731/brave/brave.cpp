#include <bits/stdc++.h>
using namespace std;
int C, T, n, q, y, f, a[500005], k[500005];
vector<int> x(500005);
long long b, r;
bool flipped;
int main() {
#ifndef DPSLT_XWX
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
#endif
    cin.tie(0) -> sync_with_stdio(0);
    cin >> C >> T;
    while (T--) {
        // cerr << "#\n";
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--) {
            cin >> b >> y >> r;
            // if (10 <= C && C <= 12 && b >= 30) {
            //     int next = lower_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin();
            //     if (next <= 0 || next > n) { cout << b << " \n"[q == 0]; continue; }
            //     for (int i = next; i <= n && x[next] - y <= r; i++) b += a[i];
            //     cout << b << " \n"[q == 0];
            //     continue;
            // }
            fill(k + 1, k + n + 1, 0); flipped = 0, f = 0;
            // cerr << " ! (" << y << ")";
            while (r > 0) {
                int next = lower_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin();
                bool fs = 0;
                while (1) {
                    if (next <= 0 || next > n) break;
                    if (k[next] || (f && !fs)) next += flipped ? -1 : 1, fs = 1;
                    else break;
                }
                if (next <= 0 || next > n) {/*cerr << "\n E! out of range next=" << next; */break;}
                // cerr << "\n ->" << next << "(b=" << b << ",y=" << y << ",x=" << x[next] << ",r=" << r;
                // if (flipped) cerr << ",F";
                // cerr << ")";
                // cerr << "(d=" << abs(x[next] - y) << ", r_end=" << r - abs(x[next] - y) << ")";
                r -= abs(x[next] - y), y = x[next];
                if (r < 0) {/*cerr << "C"; */break; }
                if (b >= a[next]) k[next] = 1, b += a[next], f = 0/*, cerr << "D"*/;
                else flipped = !flipped, f++/*, cerr << "F"*/;
                if (f >= 2) break;
            }
            cout << b << " \n"[q == 0];
            // cerr << " = " << b << '\n';
        }
        // cerr << '\n';
    }
    return 0;
}