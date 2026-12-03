#include<bits/stdc++.h>
using namespace std;
typedef long long LLD;
const int N = 5e5 + 10;
int TASK_ID, T, n, q;
LLD a[N], x[N], ans[N];
struct Ask { int id, st; LLD pwr, tim; } br[N];

namespace Brute {
    void solve() {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) cin >> a[i];
        for (int i = 1; i <= n; ++i) cin >> x[i];
        for (int i = 1; i <= q; ++i) {
            LLD b, y, r;
            cin >> b >> y >> r;
            int ps = lower_bound(x + 1, x + n + 1, y) - x;
            br[i] = { i, ps, b, r - x[ps] + y };
        }
        for (int i = 1; i <= q; ++i) {
            int l = br[i].st - 1, r = br[i].st; LLD atk = br[i].pwr, rem = br[i].tim;
            while (rem >= 0) {
                bool go = 0;
                while (r <= n && atk >= a[r]) {
                    go = 1;
                    if (r < n) rem -= x[r + 1] - x[r];
                    atk += a[r++];
                    if (rem < 0) break;
                }
                if (r == n + 1) break;
                rem -= x[r] - x[l];
                if (rem < 0) break;
                while (l >= 1 && atk >= a[l]) {
                    go = 1;
                    if (l > 1) rem -= x[l] - x[l - 1];
                    atk += a[l--];
                    if (rem < 0) break;
                }
                if (l == 0) break;
                if (!go) break;
                rem -= x[r] - x[l];
                if (rem < 0) break;
            }
            ans[br[i].id] = atk;
        }
        for (int i = 1; i <= q; ++i) printf("%lld%c", ans[i], " \n"[i == q]);
    }
}

namespace B {
    LLD sa[N];
    void solve() {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
            sa[i] = sa[i - 1] + a[i];
        }
        for (int i = 1; i <= n; ++i) cin >> x[i];
        for (int i = 1; i <= q; ++i) {
            LLD b, y, r;
            cin >> b >> y >> r;
            int ps = lower_bound(x + 1, x + n + 1, y) - x;
            br[i] = { i, ps, b, r - x[ps] + y };
        }
        for (int i = 1; i <= q; ++i) {
            int l = br[i].st - 1, r = br[i].st; LLD atk = br[i].pwr, rem = br[i].tim;
            while (rem >= 0) {
                bool go = 0;
                if (atk > 30) {
                    int le = r, ri = n;
                    while (le < ri) {
                        int mid = (le + ri + 1) >> 1;
                        if (x[mid] - x[r] > rem) ri = mid - 1;
                        else le = mid;
                    }
                    atk += sa[le] - sa[r - 1];
                    break;
                }
                while (r <= n && atk >= a[r]) {
                    go = 1;
                    if (r < n) rem -= x[r + 1] - x[r];
                    atk += a[r++];
                    if (rem < 0) break;
                }
                if (r == n + 1) break;
                rem -= x[r] - x[l];
                if (rem < 0) break;
                if (atk > 30) {
                    int le = 1, ri = l;
                    while (le < ri) {
                        int mid = (le + ri) >> 1;
                        if (x[l] - x[mid] > rem) le = mid + 1;
                        else ri = mid;
                    }
                    atk += sa[l] - sa[le - 1];
                    break;
                }
                while (l >= 1 && atk >= a[l]) {
                    go = 1;
                    if (l > 1) rem -= x[l] - x[l - 1];
                    atk += a[l--];
                    if (rem < 0) break;
                }
                if (l == 0) break;
                if (!go) break;
                rem -= x[r] - x[l];
                if (rem < 0) break;
            }
            ans[br[i].id] = atk;
        }
        for (int i = 1; i <= q; ++i) printf("%lld%c", ans[i], " \n"[i == q]);
    }
}

namespace C {
    LLD sa[N], pre[N];
    void solve() {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
            sa[i] = sa[i - 1] + a[i];
            pre[i] = max(pre[i - 1], a[i] - sa[i - 1]);
        }
        for (int i = 1; i <= n; ++i) cin >> x[i];
        for (int i = 1; i <= q; ++i) {
            LLD b, y, r;
            cin >> b >> y >> r;
            int le = 1, ri = upper_bound(x + 1, x + n + 1, y + r) - x;
            if (ri == 0) {
                printf("%lld\n", b);
                continue;
            }
            while (le < ri) {
                int mid = (le + ri) >> 1;
                if (b >= pre[mid]) le = mid + 1;
                else ri = mid;
            }
            printf("%lld%c", b + sa[le - 1], " \n"[i == q]);
        }
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> TASK_ID >> T;
    while (T--) {
        if (TASK_ID >= 10 && TASK_ID <= 12) {
            B::solve();
            continue;
        }
        if (TASK_ID >= 15 && TASK_ID <= 17) {
            C::solve();
            continue;
        }
        Brute::solve();
    }
    fflush(stdout); fclose(stdin), fclose(stdout);
    return 0;
}