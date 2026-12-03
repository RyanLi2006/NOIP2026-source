#include <bits/stdc++.h>
#define FILE(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define ll long long
using namespace std;

namespace sub1 {
    const int N = 2100;

    int n, q;
    ll A[N], X[N];

    void MAIN() {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> A[i];
        for(int i = 1; i <= n; i++) cin >> X[i];
        while(q--) {
            ll b, y, r; cin >> b >> y >> r;
            int L = upper_bound(X + 1, X + n + 1, y) - X - 1, R = L + 1;
            bool dir = 1;
            int cnt = 0;
            while(1) {
                if(dir) {
                    if(R > n) break;
                    if(X[R] - y > r) break;
                    r -= X[R] - y, y = X[R];
                    if(b >= A[R]) b += A[R], cnt = 0, R++;
                    else {
                        dir ^= 1, cnt++;
                        if(cnt >= 2) break;
                    }
                } else {
                    if(L < 1) break;
                    if(y - X[L] > r) break;
                    r -= y - X[L], y = X[L];
                    if(b >= A[L]) b += A[L], cnt = 0, L--;
                    else {
                        dir ^= 1, cnt++;
                        if(cnt >= 2) break;
                    }
                }
            }
            cout << b << (q > 0 ? " " : "");
        }
        cout << '\n';
    }
}

const int N = 500100;

int n, q;
ll A[N], X[N];

struct TR {
    ll ma[N << 2];
    void push_up(int rt) {ma[rt] = max(ma[rt << 1], ma[rt << 1 | 1]);}
    void build(int rt, int l, int r) {
        if(l == r) {
            ma[rt] = A[l];
            return;
        }
        int mid = l + r >> 1;
        build(rt << 1, l, mid), build(rt << 1 | 1, mid + 1, r);
        push_up(rt);
    }
    int queryl(int rt, int l, int r, int a, ll x) { // find >= x & return id
        if(ma[rt] < x) return 0;
        if(l == r) return l;
        int mid = l + r >> 1, res = 0;;
        if(a > mid) res = queryl(rt << 1 | 1, mid + 1, r, a, x);
        if(!res) res = queryl(rt << 1, l, mid, a, x);
        return res;
    }
    int queryr(int rt, int l, int r, int a, ll x) {
        if(ma[rt] < x) return 0;
        if(l == r) return l;
        int mid = l + r >> 1, res = 0;
        if(a <= mid) res = queryr(rt << 1, l, mid, a, x);
        if(!res) res = queryr(rt << 1 | 1, mid + 1, r, a, x);
        return res;
    }
}t;

vector<int> lb[N], rb[N];
ll sum[N];

void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> A[i];
    for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + A[i];
    sum[n + 1] = sum[n];
    for(int i = 1; i <= n; i++) cin >> X[i];
    X[0] = -1e18, X[n + 1] = 1e18;
    t.build(1, 1, n);
    for(int i = 1; i <= n; i++) lb[i].clear(), rb[i].clear();
    for(int i = 1; i <= n; i++) {
        int pos = i; // not reach
        ll S = 0;
        while(1) {
            int tmp = t.queryr(1, 1, n, pos, S + 1);
            if(!tmp) break;
            if(S + sum[tmp - 1] - sum[pos - 1] < A[tmp]) rb[i].push_back(tmp);
            S += sum[tmp] - sum[pos - 1], pos = tmp + 1;
        }
        pos = i, S = 0;
        while(1) {
            int tmp = t.queryl(1, 1, n, pos, S + 1);
            if(!tmp) break;
            if(S + sum[pos] - sum[tmp] < A[tmp]) lb[i].push_back(tmp);
            S += sum[pos] - sum[tmp - 1], pos = tmp - 1;
        }
        lb[i].push_back(0), rb[i].push_back(n + 1);

        // cerr << i << ": ";
        // for(int x : rb[i]) cerr << x << ' ';
        // cerr << '\n';
    }
    while(q--) {
        ll b, y, r; cin >> b >> y >> r;
        int L = upper_bound(X, X + n + 2, y) - X - 1, R = L + 1;
        bool dir = 1;
        int lastL = -1, lastR = -1;
        while(1) {
            if(dir) { // right
                if(R > n) break;
                int tmpr = 0;
                bool rj = 0;
                for(int x : rb[R]) {
                    // cerr << x << '\n';
                    tmpr = x;
                    if(X[x] - y > r) {
                        tmpr = max((int)(upper_bound(X, X + n + 2, y + r) - X), R);
                        rj = 1;
                        break;
                    }
                    // if(x == n + 1) {rj = 1; break;}
                    if(b + sum[x - 1] - sum[R - 1] < A[x]) break;
                }
                if(rj) {
                    b += sum[tmpr - 1] - sum[R - 1];
                    break;
                } else {
                    if(lastR == tmpr) break;
                    b += sum[tmpr - 1] - sum[R - 1];
                    r -= X[tmpr] - y, y = X[tmpr];
                    R = tmpr, lastR = R;
                    dir ^= 1;
                }
            } else {
                if(L < 1) break;
                int tmpl = 0;
                bool rj = 0;
                for(int x : lb[L]) {
                    tmpl = x;
                    // if(!x) {rj = 1; break;}
                    if(y - X[x] > r) {
                        tmpl = min((int)(lower_bound(X, X + n + 2, y - r) - X - 1), L);
                        // cerr << "tmpl " << tmpl << '\n';
                        rj = 1;
                        break;
                    }
                    if(b + sum[L] - sum[x] < A[x]) break;
                }
                if(rj) {
                    b += sum[L] - sum[tmpl];
                    break;
                } else {
                    if(lastL == tmpl) break;
                    b += sum[L] - sum[tmpl];
                    r -= y - X[tmpl], y = X[tmpl];
                    L = tmpl, lastL = L;
                    dir ^= 1;
                }
            }
            // cerr << "B " << b << '\n';
        }
        cout << b << (q > 0 ? " " : "");
    }
    cout << '\n';
}

int main() {
    FILE("brave");
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int cid, T_T; cin >> cid >> T_T;
    while(T_T--) {
        if(cid <= -1) sub1::MAIN();
        else solve();
    }
    return 0;
}
/*
6 6
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000

*/