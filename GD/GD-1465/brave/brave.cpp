#include <bits/stdc++.h>

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

#define fst first
#define snd second

using namespace std;
using ll = long long;
using ld = long double;
const int N = 500005;
ll Testid, T, n, q;
ll a[N], x[N], s[N], c[N], d[N];
bool vis[N];
vector <int> vec;
vector <int> L[N], R[N];
ll solve(int pos, ll b, bool tag, ll tim) {
    if (tim < 0) return b;
    int p = vec[pos];
    if (b >= a[p]) {
        vis[pos] = 1;
        if (tag) {
            if (pos == vec.size() - 1) return b + a[p];
            if (x[vec[pos + 1]] - x[p] <= tim) return solve(pos + 1, b + s[vec[pos + 1] - 1] - s[p - 1], tag, tim - (x[vec[pos + 1]] - x[p]));
            else {
                int l = p + 1, r = vec[pos + 1], res = p;
                while (l <= r) {
                    int mid = l + r >> 1;
                    if (x[mid] - x[p] <= tim) l = (res = mid) + 1;
                    else r = mid - 1;
                }
                return b + s[res] - s[p - 1];
            }
        }
        else {
            if (!pos) return b + a[p];
            if (x[p] - x[vec[pos - 1]] <= tim) return solve(pos - 1, b + s[p] - s[vec[pos - 1]], tag, tim - (x[p] - x[vec[pos - 1]]));
            else {
                int l = vec[pos - 1], r = p - 1, res = p;
                while (l <= r) {
                    int mid = l + r >> 1;
                    if (x[p] - x[mid] <= tim) r = (res = mid) - 1;
                    else l = mid + 1;
                }
                return b + s[p] - s[res - 1];
            }
        }
    }
    tag ^= 1;
    if (tag) {
        int tmp = -1;
        for (int i = pos + 1; i < vec.size(); i++) { if (!vis[i]) { tmp = i; break; } }
        if (tmp == -1 or x[vec[tmp]] - x[p] > tim or b < a[vec[tmp]]) return b;
        return solve(tmp, b, tag, tim - (x[vec[tmp]] - x[p]));
    }
    int tmp = -1;
    for (int i = pos - 1; i >= 0; i--) { if (!vis[i]) { tmp = i; break; } }
    if (tmp == -1 or x[p] - x[vec[tmp]] > tim or b < a[vec[tmp]]) return b;
    return solve(tmp, b, tag, tim - (x[p] - x[vec[tmp]]));
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> Testid >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i], c[i] = s[i - 1] - a[i], d[i] = s[i] + a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= n; i++) {
            L[i].clear();
            if (d[i] > s[i]) L[i].push_back(i);
            if (i > 1) { for (auto t : L[i - 1]) { if (d[t] > s[i]) L[i].push_back(t); } }
        }
        for (int i = n; i >= 1; i--) {
            R[i].clear();
            if (c[i] < s[i - 1]) R[i].push_back(i);
            if (i < n) { for (auto t : R[i + 1]) { if (c[t] < s[i - 1]) R[i].push_back(t); } }
        }
        while (q--) {
            vec.clear();
            ll b, y, t, p; cin >> b >> y >> t;
            p = upper_bound(x + 1, x + 1 + n, y) - x;
            if (p == n + 1 or x[p] - y > t) { cout << b << ' '; continue; }
            for (auto t : R[p]) vec.push_back(t);
            for (auto t : L[p - 1]) vec.push_back(t);
            vec.push_back(1), vec.push_back(n);
            sort(vec.begin(), vec.end()), vec.erase(unique(vec.begin(), vec.end()), vec.end());
            for (int i = 0; i < vec.size(); i++) vis[i] = 0;
            for (int i = 0; i < vec.size(); i++) { if (vec[i] == p) { cout << solve(i, b, 1, t - (x[p] - y)) << ' '; break; } }
        }
        cout << '\n';
    }
    return 0;
}