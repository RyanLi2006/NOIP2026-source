#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 500005;

ll a[N];
ll x[N];

ll s[N];

struct SG{
    ll tr[N << 2];
    void init(int x, int l, int r, int op) {
        if (l == r) {
            if (op == 1) {
                tr[x] = a[l] - s[l - 1];
                // cout << a[l] - s[l - 1] << "*";
            }else {
                tr[x] = a[l] + s[l];
                // cout << a[l] + s[l] << "*";
            }
            return;
        }
        int m = (l + r) / 2;
        init(x << 1, l, m, op);
        init((x << 1) | 1, m + 1, r, op);
        tr[x] = max(tr[x << 1], tr[(x << 1) | 1]);
        return;
    }
    int ask1(int x, int l, int r, int L, int R, ll v) {
        // cout << l << " " << r << " " << tr[x] << " " << v << endl;
        if (l == r) {
            if (tr[x] > v) {
                return l;
            }
            return -1;
        }
        int m = (l + r) / 2;
        if (R <= m) {
            return ask1(x << 1, l, m, L, R, v);
        }
        if (L > m) {
            return ask1((x << 1) | 1, m + 1, r, L, R, v);
        }
        int r1 = -1;
        if (tr[x << 1] > v)r1 = ask1(x << 1, l, m, L, R, v);
        if (r1 != -1)return r1;
        return ask1((x << 1) | 1, m + 1, r, L, R, v);
    }
    int ask2(int x, int l, int r, int L, int R, ll v) {
        if (l == r) {
            if (tr[x] > v) {
                return l;
            }
            return -1;
        }
        int m = (l + r) / 2;
        if (R <= m) {
            return ask2(x << 1, l, m, L, R, v);
        }
        if (L > m) {
            return ask2((x << 1) | 1, m + 1, r, L, R, v);
        }
        int r1 = -1;
        if (tr[(x << 1) | 1] > v)r1 = ask2((x << 1) | 1, m + 1, r, L, R, v);
        if (r1 != -1)return r1;
        return ask2(x << 1, l, m, L, R, v);
    }
}tr1, tr2;
int n, q;

int find(int now, ll R) {
    if (R >= x[n] - x[now]) {
        return n;
    }
    int l = now + 1, r = n, tmp = now;
    while (l <= r) {
        int m = (l + r) / 2;
        if (x[m] - x[now] <= R) {
            tmp = m;
            l = m + 1;
        }else {
            r = m - 1;
        }
    }
    return tmp;
}

int find2(int now, ll R) {
    if (R >= x[now] - x[1]) {
        return 1;
    }
    int l = 1, r = now - 1, tmp = now;
    while (l <= r) {
        int m = (l + r) / 2;
        if (x[now] - x[m] <= R) {
            tmp = m;
            r = m - 1;
        }else {
            l = m + 1;
        }
    }
    return tmp;
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;cin >> c >> t;
    while (t--) {
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++) {
            scanf("%lld", &a[i]);
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) {
            scanf("%lld", &x[i]);
        }
        tr1.init(1, 1, n, 1);
        tr2.init(1, 1, n, 2);
        x[0] = -2e9;
        // cout << tr1.ask1(1, 1, n, 2, n, -28) << endl;
        while (q--) {
            ll b;
            ll y;
            ll R;
            scanf("%lld%lld%lld", &b, &y, &R);
            if (y > x[n]) {
                printf("%lld", b);
                if (q)printf(" ");
                continue;
            }
            int l = 0, r = n, tmp = 0;
            while (l <= r) {
                int m = (l + r) / 2;
                if (x[m] < y) {
                    tmp = m;
                    l = m + 1;
                }else {
                    r = m - 1;
                }
            }
            // cout << y << " with " << x[tmp] << endl;
            //x_tmp < y < x_tmp+1
            R += y - x[tmp];
            int now = tmp;
            int tl = tmp + 1, tr = tmp;//ans = str - stl-1
            while (1) {
                int TL = tl, TR = tr;
                // cout << now << " : ";
                int id;
                assert(tr != n);
                id = tr1.ask1(1, 1, n, tr + 1, n, b - s[now]);
                // cout << "1st " << id << " ";
                if (id == -1 || x[id] - x[now] > R) {
                    tr = max(tr, find(now, R));
                    // cout << tr << "#\n";
                    break;
                }else {
                    tr = id - 1;
                    R -= (x[id] - x[now]);
                    now = id;
                }
                if (now == 1) {
                    break;
                }
                // cout << now << " : ";
                // assert(tl != 1);
                if (tl == 1)break;
                id = tr2.ask2(1, 1, n, 1, tl - 1, b + s[now - 1]);
                // cout << "2nd " << id << " ";
                if (id == -1 || x[now] - x[id] > R) {
                    tl = min(tl, find2(now, R));
                    // cout << tl << "#\n";
                    break;
                }else {
                    // cout << id + 1 << "ohh\n";
                    tl = id + 1;
                    R -= (x[now] - x[id]);
                    now = id;
                }
                // cout << endl;
                if (tl == TL && tr == TR) {
                    break;
                }
            }
            // cout << endl << tl << "$$$" << tr << endl;
            printf("%lld", b + s[tr] - s[tl - 1]);
            if (q)printf(" ");
            // cout << endl;
        }
        printf("\n");
    }
    return 0;
}