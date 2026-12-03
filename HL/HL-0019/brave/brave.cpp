#include <cstdio>
#include <iostream>
#include <algorithm>
#include <map>
#include <ctime>
using namespace std;

#define int long long
int a[500005], x[500005];
long long presum[500005];
pair<int, int> a2[500005];
map<int, int> indd;
bool vis[500005];
inline long long sub1(int n, int b, int y, int r) {
    // printf("%lld %lld %lld %lld\n", n, b, y, r);
    for (int i = 0; i <= n; i++) vis[i] = 0;
    int cur = y, facing = 1, cnt = 0;
    for (int i = 1; i <= r; i++) {
        if ((cur < x[1] && facing == -1) || (cur > x[n])) return b;
        if (cnt > 2 * n) return b;
        cur = cur + facing;
        if (cur < x[1] || cur > x[n]) return b;
        // printf("move to %lld\n", cur);
        if (indd.count(cur)) {
            int j = indd[cur];
            // printf("%lld %lld %lld\n", j, a[j], b);
            if (a[j] > b) {
                facing = -facing;
                // printf("turn\n");
            }
            else {
                if (!vis[j]) b += a[j], cnt++;
                vis[j] = 1;
                // printf("b = %lld\n", b);
            }
        }
    }
    return b;
}
inline long long sub2(int n, int b, int y, int r) {
    int first_bigger = (*upper_bound(a2 + 1, a2 + n + 1, make_pair(b, 2000000000ll))).second;
    int most_to = upper_bound(x + 1, x + n + 1, y + r) - x;
    // printf("%lld, firstb = %lld, mt = %lld\n", b, first_bigger, most_to);
    if (most_to <= first_bigger) return b + presum[most_to - 1];
    long long res = b + presum[first_bigger - 1];
    // r -= (x[first_bigger] - y);
    // printf("rest r %lld\n", r);
    // int nxtp = x[first_bigger] - r;
    // int nxti = lower_bound(x + 1, x + n + 1, nxtp) - x;
    // printf("nxtp %lld, nxti %lld\n", nxtp, nxti);
    // printf("%lld %lld\n", presum[first_bigger - 1], presum[nxti - 1]);
    // res += presum[first_bigger - 1] - presum[nxti - 1];
    return res;
}
// inline long long sub3(int n, int b, int y, int r) { }
signed main() {
    // int ___begin = clock();
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0), cout.tie(0), ios::sync_with_stdio(0);
    int c, t; cin >> c >> t;
    while (t--) {
        int n, q; cin >> n >> q;
        indd.clear();
        for (int i = 1; i <= n; i++) cin >> a[i], presum[i] = presum[i - 1] + a[i], a2[i] = {max(a[i] - presum[i - 1], a2[i - 1].first), i};
        for (int i = 1; i <= n; i++) cin >> x[i], indd[x[i]] = i;
        a2[n + 1] = {2000000000ll, 2000000000ll};
        presum[n + 1] = presum[n];
        sort(a2 + 1, a2 + n + 1);
        for (int i = 0; i < q; i++) {
            int b, y, r; cin >> b >> y >> r;
            if ((c >= 15 && c <= 17) || y < x[1]) {
                cout << sub2(n, b, y, r) << ' ';
            }
            else if (c <= 6) {
                cout << sub1(n, b, y, r) << ' ';
            }
            else if (c == 3 || (c >= 10 && c <= 12)) {
                // cout << sub3(n, b, y, r) << ' ';
            }
             
        }
        cout << '\n';
    }
    // int ___end = clock();
    // cerr << (double)(___end - ___begin) / CLOCKS_PER_SEC << '\n';
}