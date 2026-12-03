#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 4e5 + 10;
ll c, T, n, q, x[N], a[N], sum[N];
struct node {
    ll l, r, ma;
}t[4 * N];
void pushup(ll p) {
    t[p].ma = max(t[2*p].ma, t[2*p+1].ma);
}
void build(ll p, ll l, ll r) {
    t[p].l = l, t[p].r = r;
    if (l == r) {
        t[p].ma = -2e18;
        return;
    }
    ll mid = (l + r) / 2;
    build(2 * p, l, mid);
    build(2 * p + 1, mid + 1, r);
}
void update(ll p, ll l, ll r, ll k) {
    if (t[p].l > r || t[p].r < l)return;
    if (t[p].l == t[p].r) {
        t[p].ma = k;
        return;
    }
    update(2 * p, l, r, k);
    update(2 * p + 1, l, r, k);
    pushup(p);
}
ll query(ll p, ll l, ll r, ll k) {
    if (t[p].l == t[p].r)return t[p].l;
    if (t[2 * p].ma > k) {
        return query(2 * p, l, r, k);
    } else {
        return query(2 * p + 1, l, r, k);
    }
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)cin >> a[i];
        for (int i = 1; i <= n; i++)cin >> x[i];
        if (c <= 9) {
            while (q--) {
                ll b, y, r, time = 0;
                cin >> b >> y >> r;
                ll left = 0, right = n + 1;
                for (int i = 1; i <= n; i++) {
                    if (x[i] < y) {
                        left = i;
                        continue;
                    }
                    right = i;
                    break;
                }
                bool flag = 1;
                while (r > 0) {
                    if (flag) {
                        if (right > n)break;
                        if (b >= a[right]) {
                            if (r < x[right] - y) {
                                break;
                            } else {
                                time = 0;
                                r -= x[right] - y;
                                b += a[right];
                                y = x[right];
                                right++;
                            }
                        } else {
                            if (r < y - x[left])break;
                            else {
                                flag = 0;
                                r -= x[right] - y;
                                y = x[right];
                                if (time)break;
                                time = 1;
                            }
                        }
                    } else {
                        if (left < 1)break;
                        if (b >= a[left]) {
                            if (r < y - x[left]) {
                                break;
                            } else {
                                r -= y - x[left];
                                b += a[left];
                                y = x[left];
                                left--;
                                time = 0;
                            }
                        } else {
                            if (r < x[right] - y)break;
                            else {
                                flag = 1;
                                r -= y - x[left];
                                y = x[left];
                                if (time)break;
                                time = 1;
                            }
                        }
                    }
                }
                cout << b << ' ';
            }
            cout << endl;
        } else {
            build(1, 1, n);
            for (ll i = 1; i <= n; i++) {
                update(1, i, i, a[i] - sum[i-1]);
                sum[i] = sum[i-1] + a[i];
            }
            while (q--) {
                ll b, y, r;
                cin >> b >> y >> r;
                ll p = query(1, 1, n, b);
                ll e = y + r;
                ll p2 = upper_bound(x + 1, x + 1 + n, e) - x;
                if (p2 == 1 || p == 1) {
                    cout << b << ' ';
                } else {
                    p2--;
                    p--;
                    b += min(sum[p], sum[p2]);
                    cout << b << ' ';
                }
            }
            cout << endl;
        }
    }
    return 0;
}
