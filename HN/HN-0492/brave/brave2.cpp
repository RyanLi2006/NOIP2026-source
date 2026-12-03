#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 5e5 + 5;
const int LOG = 19;
const ll INF = 1e16;
int n, q, c;
ll x[MAXN];
ll a[MAXN], s[MAXN], st1[MAXN][LOG], st2[MAXN][LOG];
int lg[MAXN];

void build() {
    for (int i = 2; i <= n; ++i) lg[i] = lg[i >> 1] + 1;
    for (int i = 1; i <= n; ++i) {
        st1[i][0] = a[i] - s[i - 1];
        st2[i][0] = a[i] + s[i];
    }
    for (int j = 1, len = 2, len2 = 1; j <= lg[n]; ++j, len2 = len, len <<= 1) {
        for (int i = 1; i <= n - len + 1; ++i){
            st1[i][j] = max(st1[i][j - 1], st1[i + len2][j - 1]);
            st2[i][j] = max(st2[i][j - 1], st2[i + len2][j - 1]);
        }
    }
}

ll query1(int l, int r) {
    int k = lg[r - l + 1];
    return max(st1[l][k], st1[r - (1 << k) + 1][k]);
}

ll query2(int l, int r) {
    int k = lg[r - l + 1];
    return max(st2[l][k], st2[r - (1 << k) + 1][k]);
}

int queryFirst(int l, ll x) {
    if (query1(l, n) <= x) return n + 1;
    int L = l, R = n - 1, res = n;
    while (L <= R) {
        int mid = L + R >> 1;
        if (query1(l, mid) > x) {
            res = mid;
            R = mid - 1;
        } else {
            L = mid + 1;
        }
    }
    return res;
}

int queryLast(int r, ll x) {
    if (query2(1, r) <= x) return 0;
    int L = 2, R = r, res = 1;
    while (L <= R) {
        int mid = L + R >> 1;
        if (query2(mid, r) > x) {
            res = mid;
            L = mid + 1;
        } else {
            R = mid - 1;
        }
    }
    return res;
}

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; ++i) cin >> x[i];
    x[0] = -INF, x[n + 1] = INF;
    build();
    while (q--) {
        ll b, r;
        ll y;
        cin >> b >> y >> r;
        int pos = lower_bound(x + 1, x + n + 1, y) - x;
        if (pos == n + 1) {
            cout << b << ' ';
            continue;
        }
        int L = pos, R = pos - 1;
        bool flag = true, ret = false;
        while (r > 0) {
            if (flag) {
                if (R == n) break;
                int to = queryFirst(R + 1, -s[R] + b);
                if (to == R + 1 && ret) {
                    break;
                } else {
                    ll CostTime = x[to] - y;
                    if (CostTime > r) {
                        // 时间到了
                        int pos = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                        if (pos >= R) {
                            b += s[pos] - s[R];
                        }
                        break;
                    } else {
                        r -= CostTime;
                        b += s[to - 1] - s[R];
                        R = to - 1;
                        y = x[to];
                        if (to == n + 1) break;
                    }
                }
            } else {
                if (L == 1) break;
                int to = queryLast(L - 1, s[L - 1] + b);
                if (to == L - 1 && ret) {
                    break;
                } else {
                    ll CostTime = y - x[to];
                    if (CostTime > r) {
                        int pos = lower_bound(x + 1, x + n + 1, y - r) - x;
                        if (pos < L) {
                            b += s[L - 1] - s[pos - 1];
                        }
                        break;
                    } else {
                        r -= CostTime;
                        b += s[L - 1] - s[to];
                        L = to + 1;
                        y = x[to];
                        if (to == 0) break;
                    }
                }
            }
            flag ^= 1;
            ret = true;
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> c >> t;
    while (t--) solve();
}