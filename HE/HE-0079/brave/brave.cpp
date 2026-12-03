#include <bits/stdc++.h>

using namespace std;

#define int long long

using pii = pair<int, int>; 
using i64 = long long;
using u64 = unsigned long long;

#define fi first
#define se second
#define mkp make_pair

const int N = 5e5 + 20; 
const int INF = 1e18; 

int n, q; 
int a[N], x[N], s[N];


int st[21][N], _st[21][N]; 

int lg[N];

int ask1(int l, int r){
    int k = lg[r - l + 1];
    return max(st[k][l], st[k][r - (1 << k) + 1]);
}

int ask2(int l, int r){
    int k = lg[r - l + 1];
    return max(_st[k][l], _st[k][r - (1 << k) + 1]);
}
// L R d can now
pair<pii, pair<pii, int>> go(int d, int &t, int L, int R, int now, int dir) {
    if (dir == 0) { // ->
        if (now < R) t -= (x[R] - x[now]), now = R; 
        int l = R + 1, r = n, res = 0;
        while (l <= r) {
            int mid = (l + r) >> 1;
            if (d - s[now] >= ask1(R + 1, mid) && x[mid] - x[now] <= t) {
                res = mid, l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        // cout << ask1(R + 1, n) << ' ' << d - s[now] << '\n';
        // cout << d << ' ' << res << '\n';
        if (!res) {
            if (now == n) {
                t -= INF; 
            }
            else {
                t -= x[now + 1] - x[now]; 
                now = now + 1; 
            }
            return mkp(mkp(L, R), mkp(mkp(d, 0), now));
        }
        else {
            int pos = now; 
            t -= (x[res + 1] - x[now]); 
            now = res + 1; 
            R = res; 
            if (res == n) t -= INF; 
            return mkp(mkp(L, R), mkp(mkp(d + s[res] - s[pos], 1), now));
        }
    }
    else {
        if (now > L) t -= (x[now] - x[L]), now = L;
        int l = 1, r = L - 1, res = 0;
        while (l <= r) {
            int mid = (l + r) >> 1;
            if (d + s[now - 1] >= ask2(mid, L - 1) && x[now] - x[mid] <= t) {
                res = mid, r = mid - 1; 
            }
            else {
                l = mid + 1; 
            }
        }
        // cout << "??? "  << res << '\n'; 
        if (!res) {
            if (now == 1) {
                t -= INF; 
            }
            else {
                t -= (x[now] - x[now - 1]); 
                now = now - 1; 
            }
            return mkp(mkp(L, R), mkp(mkp(d, 0), now));
        }   
        else {
            int pos = now; 
            t -= (x[now] - x[res - 1]);
            now = res - 1; 
            L = res; 
            if (res == 1) t -= INF; 
            return mkp(mkp(L, R), mkp(mkp(d + s[pos - 1] - s[res - 1], 1), now)); 
        }
    }
}


int _d[N], _t[N], _y[N];
void slv(){
    cin >> n >> q; 
    for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i]; 
    for (int i = 1; i <= n; ++i) cin >> x[i];
    for (int i = 1; i <= n; ++i) {
        st[0][i] = a[i] - s[i - 1]; 
        _st[0][i] = a[i] + s[i]; 
    }   
    for (int i = 1; (1 << i) <= n; ++i) {
        for (int j = 1; j + (1 << i) - 1 <= n; ++j) {
            st[i][j] = max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
            _st[i][j] = max(_st[i - 1][j], _st[i - 1][j + (1 << (i - 1))]);
        }
    }
    for (int i = 1, d, y, t; i <= q; ++i) {
        cin >> d >> y >> t; 
        _d[i] = d, _y[i] = y, _t[i] = t; 
        if (y > x[n]) {
            cout << d;
            if (i != q) cout << ' ';
            continue;
        }
        int now = lower_bound(x + 1, x + 1 + n, y) - x;
        int L = 0, R = 0, dir = 0; // 0 right  1 left
        if (t < x[now] - y) {
            cout << d;
            if (i != q) cout << ' ';
            continue; 
        }
        else {
            t -= (x[now] - y);
            if (a[now] > d) {
                if (now == 1) {
                    cout << d;
                    if (i != q) cout << ' ';
                    continue; 
                }
                else {
                    t -= (x[now] - x[now - 1]);
                    if (t < 0 || d < a[now - 1]) {
                        cout << d;
                        if (i != q) cout << ' ';
                        continue;
                    } 
                    else {
                        L = R = now - 1; 
                        dir = 1;  
                        d += a[now - 1]; 
                    }
                }
            }
            else {
                L = R = now;
                d += a[now];
                dir = 0; 
            }
        }
        int cnt = 0, cur = L; 
        while (t > 0) {
            // cout << L << ' ' << R << ' ' << t << ' ' << d << '\n'; 
            pair<pii, pair<pii, int>>  res = go(d, t, L, R, cur, dir); 
            L = res.fi.fi, R = res.fi.se, d = res.se.fi.fi;
            int can = res.se.fi.se;
            cur = res.se.se;
            if (L == 1 && R == n) {
                break; 
            }
            // cout << L << ' ' << R << ' ' << t << ' ' << d << '\n'; 
            dir ^= 1;
            if (!can) {
                if (cnt == 1) {
                    break;
                }
                else{
                    cnt = 1; 
                }
            }
            else {
                cnt = 0; 
            }
        }
        cout << d;
        if (i != q) cout << ' ';
    }
    cout << '\n'; 
}

signed main(){
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    for (int i = 2; i < N; ++i) lg[i] = lg[i >> 1] + 1; 
    int c, T; cin >> c >> T;
    while (T--) slv(); 
    return 0; 
}