#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline int readUnsignedInt() {
    int rd = 0, ch = getchar_unlocked();
    while (ch < 48 || ch > 57) ch = getchar_unlocked();
    while (ch >= 48 && ch <= 57) rd = (rd << 1) + (rd << 3) + (ch ^ 48), ch = getchar_unlocked();
    return rd;
}

inline int readSignedInt() {
    int rd = 0, f = 1, ch = getchar_unlocked();
    while ((ch < 48 || ch > 57) && ch != 45) ch = getchar_unlocked();
    if (ch == 45) f = -1, ch = getchar_unlocked();
    while (ch >= 48 && ch <= 57) rd = (rd << 1) + (rd << 3) + (ch ^ 48), ch = getchar_unlocked();
    return f * rd;
}

inline ll readLong() {
    ll rd = 0, ch = getchar_unlocked();
    while (ch < 48 || ch > 57) ch = getchar_unlocked();
    while (ch >= 48 && ch <= 57) rd = (rd << 1) + (rd << 3) + (ch ^ 48), ch = getchar_unlocked();
    return rd;
}

const int MAXN = 5e5 + 5;
const ll INF = 1e16;
int n, q, c;
ll x[MAXN];
ll w1[MAXN << 2], w2[MAXN << 2], a[MAXN], s[MAXN];

void pushup(int u) {
    w1[u] = max(w1[u << 1], w1[u << 1 | 1]);
    w2[u] = max(w2[u << 1], w2[u << 1 | 1]);
}

void build(int u, int l, int r) {
    if (l == r) {
        w1[u] = a[l] - s[l - 1];
        w2[u] = a[l] + s[l];
        return;
    }
    int mid = l + r >> 1;
    build(u << 1, l, mid);
    build(u << 1 | 1, mid + 1, r);
    pushup(u);
}

int getFirst(int u, int l, int r, ll x) {
    if (w1[u] <= x) return n + 1;
    if (l == r) return l;
    int mid = l + r >> 1;
    if (w1[u << 1] > x) return getFirst(u << 1, l, mid, x);
    else return getFirst(u << 1 | 1, mid + 1, r, x);
}

int getLast(int u, int l, int r, ll x) {
    if (w2[u] <= x) return 0;
    if (l == r) return l;
    int mid = l + r >> 1;
    if (w2[u << 1 | 1] > x) return getLast(u << 1 | 1, mid + 1, r, x);
    else return getLast(u << 1, l, mid, x);
}

int ids[MAXN], idl[MAXN], idr[MAXN], tot = 0;
void getid(int u, int l, int r, int L, int R) {
    if (L > R) return;
    if (L <= l && r <= R) ids[++tot] = u, idl[tot] = l, idr[tot] = r;
    else {
        int mid = l + r >> 1;
        if (L <= mid) getid(u << 1, l, mid, L, R);
        if (R > mid) getid(u << 1 | 1, mid + 1, r, L, R);
    }
}

int queryFirst(int l, ll x) {
    tot = 0;
    getid(1, 1, n, l, n);
    for (int i = 1; i <= tot; ++i) {
        if (w1[ids[i]] > x) return getFirst(ids[i], idl[i], idr[i], x);
    }
    return n + 1;
}

int queryLast(int r, ll x) {
    tot = 0;
    getid(1, 1, n, 1, r);
    for (int i = tot; i >= 1; --i) {
        if (w2[ids[i]] > x) return getLast(ids[i], idl[i], idr[i], x);
    }
    return 0;
}

void solve() {
    n = readUnsignedInt(), q = readUnsignedInt();
    for (int i = 1; i <= n; ++i) {
        a[i] = readUnsignedInt();
        s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; ++i) x[i] = readSignedInt();
    x[0] = -INF, x[n + 1] = INF;
    build(1, 1, n);
    while (q--) {
        ll b, r;
        ll y;
        b = readUnsignedInt(), y = readSignedInt(), r = readLong();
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
    // freopen("brave.in", "r", stdin);
    // freopen("brave.out", "w", stdout);

    int t;
    c = readUnsignedInt(), t = readUnsignedInt();
    while (t--) solve();
}