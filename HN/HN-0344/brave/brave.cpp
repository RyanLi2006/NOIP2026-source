#include <bits/stdc++.h>
#define ll long long 

using namespace std;

const int N = 6e5 + 5;

int n, q, x[N], R[N], st[N], L[N];

ll sum[N], val[N], sM[N], a[N];

int f[N][23], lg[N], dp[N][23];

bool flag = 0;

void YB(ll &val, int &id, ll &T) {
    if (val < a[id]) {
        return;
    }
    ll cnt;
    for (int j = lg[n - id + 1], ix; j >= 0 && id != n + 1; j--) {
        ix = f[id][j]; 
        cnt = sum[ix - 1] - sum[id - 1] + val;
        if (a[ix] <= cnt) {
            if (T >= (x[ix] - x[id])) {
                T -= (x[ix] - x[id]);
                val += (sum[ix - 1] - sum[id - 1]);
                id = ix;
            } else {
                flag = 1;
            }
        }
    }
    int ix = f[id][0];
    if (flag) {
        ix = upper_bound(x + id, x + n + 1, x[id] + T) - x - 1;
        val += sum[ix] - sum[id - 1];
        return;
    } else {
        if (T >= (x[ix] - x[id])) {
            T -= (x[ix] - x[id]);
            val += (sum[ix - 1] - sum[id - 1]);
            id = ix;
        } else {
            flag = 1;
            ix = upper_bound(x + id, x + n + 1, x[id] + T) - x - 1;
            val += sum[ix] - sum[id - 1];
            return;
        }
    }
    return;
}

void ZB(ll &val, int &id, ll &T) {
    if (val < a[id]) {
        return;
    }
    ll cnt;
    for (int j = lg[id + 1], ix; j >= 0 && id != 0; j--) {
        ix = dp[id][j]; 
        cnt = sM[ix + 1] - sM[id + 1] + val;
        if (a[ix] <= cnt) {
            if (T >= (x[id] - x[ix])) {
                T -= (x[id] - x[ix]);
                val += (sM[ix + 1] - sM[id + 1]);
                id = ix;
            } else {
                flag = 1;
            }
        }
    }
    int ix = dp[id][0];
    if (flag) {
        ix = lower_bound(x + 1, x + id + 1, x[id] - T) - x;
        val += sM[ix] - sM[id + 1];
        return;
    } else {
        if (T >= (x[id] - x[ix])) {
            T -= (x[id] - x[ix]);
            val += (sM[ix + 1] - sM[id + 1]);
            id = ix;
        } else {
            flag = 1;
            ix = lower_bound(x + 1, x + id + 1, x[id] - T) - x;
            val += sM[ix] - sM[id + 1];
            return;
        }
    }
    return;
}

ll D(ll val, ll zb, ll Tim) {
    int id = lower_bound(x + 1, x + 1 + n, zb) - x;
    int o = x[id] - zb;
    Tim -= o;
    flag = 0;
    if (Tim < 0) {
        return val;
    }
    int l = id - 1, r = id;
    int lst1 = 0, lst2 = 0;
    for (; ; ) {
        if (l == lst1 && r == lst2) {
            return val;
        }
        lst1 = l, lst2 = r;
        if (r == n + 1) {
            break;
        }
        YB(val, r, Tim);
        if (flag || r == n + 1) {
            return val;
        }
        int o = x[r] - x[l];
        if (Tim < o) {
            return val;
        }
        Tim -= o;
        if (l == 0) {
            break;
        }
        ZB(val, l, Tim);
        if (flag || l == 0) {
            return val;
        }
        o = x[r] - x[l];
        if (Tim < o) {
            return val;
        }
        Tim -= o;
    }
    return val;
}

void solve() {
    cin >> n >> q;
    lg[0] = -1;
    a[0] = a[n + 1] = (ll)1e18;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        R[i] = n + 1;
        L[i] = 0;
        lg[i] = lg[i / 2] + 1;
    }
    L[0] = 0;
    R[n + 1] = n + 1;
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    x[0] = x[1], x[n + 1] = x[n];
    for (int i = 1; i <= n; i++) {
        sum[i] = sum[i - 1] + a[i];
        val[i] = a[i] - sum[i - 1];
    }
    int top = 0;
    for (int i = 1; i <= n; i++) {
        for (; top && val[st[top]] < val[i]; top--) {
            R[st[top]] = i;
        }
        st[++top] = i;
    }
    for (int i = 1; i <= n + 1; i++) {
        f[i][0] = R[i];
    }
    for (int j = 1; j <= lg[n]; j++) {
        for (int i = 1; i <= n + 1; i++) {
            f[i][j] = f[f[i][j - 1]][j - 1];
        }
    }
    sM[n + 1] = 0;
    for (int i = n; i; i--) {
        sM[i] = sM[i + 1] + a[i];
        val[i] = a[i] - sM[i + 1];
    }
    top = 0;
    for (int i = n; i; i--) {
        for (; top && val[st[top]] < val[i]; top--) {
            L[st[top]] = i;
        }
        st[++top] = i;
    }
    for (int i = 0; i <= n; i++) {
        dp[i][0] = L[i];
    }
    for (int j = 1; j <= lg[n]; j++) {
        for (int i = 0; i <= n; i++) {
            dp[i][j] = dp[dp[i][j - 1]][j - 1];
        }
    }
    for (ll x, y, w; q--;) {
       cin >> x >> y >> w;
       cout << D(x, y, w) << " ";
    }
    cout << "\n";
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    for (int i = 1; i <= T; i++) {
        solve();
    }
    return 0;
}