#include<iostream>
using namespace std;
typedef long long ll;
const int maxn = 5e5 + 5;
const int N = 5e5;
const int maxl = 21;
int C, T, n, q, l, r, d, _lg[maxn], lst;
bool dbg;
ll a[maxn], x[maxn], pre[maxn], suf[maxn], f[maxn][maxl], g[maxn][maxl];
ll queryf(ll x, ll y){
    int lg = _lg[y - x + 1];
    return max(f[x][lg], f[y - (1 << lg) + 1][lg]);
}
ll queryg(ll x, ll y){
    int lg = _lg[y - x + 1];
    return max(g[x][lg], g[y - (1 << lg) + 1][lg]);
}
ll work(ll b, ll y, ll t){
    // dbg = (b == 28 && y == -789763522 && t == 1000000000000000);
    int k = lower_bound(x + 1, x + n + 1, y) - x;
    d = 1, l = k - 1, r = k, lst = 0;
    for(int i = 1; i <= 50; ++i){
        // if(dbg) cout << "l,r,d,b,t: " << l << ' ' << r << ' ' << d << ' ' << b << ' ' << t << '\n';
        if(d == 1){
            if(r == n + 1) return b;
            t -= x[r] - y;
            y = x[r];
            if(t < 0) return b;
            if(b < a[r]){
                if(lst) return b;
                d = -1;
                lst = 1;
            } else {
                lst = 0;
                int L = r, R = n, mid, p = r;
                while(L <= R){
                    mid = (L + R) >> 1;
                    // cout << "erfen: " << L << ' ' << R << ' ' << mid << ' ' << r << ' ' << queryf(r, mid) << ' ' << pre[r - 1] << ' ' << b << '\n';
                    if(queryf(r, mid) + pre[r - 1] <= b) p = mid, L = mid + 1;
                    else R = mid - 1;
                }
                // cout << "p: " << p << '\n';
                if(x[p] - x[r] > t || p == n) break;
                t -= x[p + 1] - x[r];
                b += pre[p] - pre[r - 1];
                y = x[p + 1];
                if(t < 0) return b;
                // cout << "b: " << b << '\n';
                r = p + 1;
                if(r == n + 1) return b;
                d = -1;
            }
        } else {
            if(!l) return b;
            t -= y - x[l];
            y = x[l];
            if(t < 0) return b;
            if(b < a[l]){
                if(lst) return b;
                d = 1;
                lst = 1;
            } else {
                lst = 0;
                int L = 1, R = l, mid, p = l;
                while(L <= R){
                    mid = (L + R) >> 1;
                    if(queryg(mid, l) + suf[l + 1] <= b) p = mid, R = mid - 1;
                    else L = mid + 1;
                }
                if(x[l] - x[p] > t || p == 1) break;
                t -= x[l] - x[p - 1];
                b += pre[l] - pre[p - 1];
                y = x[p - 1];
                if(t < 0) return b;
                l = p - 1;
                if(!l) return b;
                d = 1;
            }
        }
    }
    if(d == 1){
        if(r == n + 1 || t < 0 || b < a[r]) return b;
        t -= x[r] - y;
        if(t < 0) return b;
        int L = r, R = n, mid, p = r;
        while(L <= R){
            mid = (L + R) >> 1;
            if(x[mid] - x[r] <= t) p = mid, L = mid + 1;
            else R = mid - 1;
        }
        return b + pre[p] - pre[r - 1];
    }
    if(!l || t < 0 || b < a[l]) return b;
    t -= y - x[l];
    if(t < 0) return b;
    int L = 1, R = l, mid, p = l;
    while(L <= R){
        mid = (L + R) >> 1;
        if(x[l] - x[mid] <= t) p = mid, R = mid - 1;
        else L = mid + 1;
    }
    return b + pre[l] - pre[p - 1];
}
void solve(){
    // if(id == 99053) dbg = 1;
    // else dbg = 0;
    cin >> n >> q;
    suf[n + 1] = 0;
    for(int i = 1; i <= n; ++i) cin >> a[i], pre[i] = pre[i - 1] + a[i], f[i][0] = a[i] - pre[i - 1];
    for(int i = n; i; --i) suf[i] = suf[i + 1] + a[i], g[i][0] = a[i] - suf[i + 1];
    for(int j = 1; j < maxl; ++j)
        for(int i = 1; i + (1 << j) - 1 <= n; ++i) f[i][j] = max(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]), g[i][j] = max(g[i][j - 1], g[i + (1 << (j - 1))][j - 1]);
    for(int i = 1; i <= n; ++i) cin >> x[i];
    // if(dbg){
    //     cout << n << ' ' << q << '\n';
    //     for(int i = 1; i <= n; ++i) cout << a[i] << ' ';
    //     for(int i = 1; i <= n; ++i) cout << x[i] << ' ';
    //     cout << '\n';
    // }
    for(ll b, y, r; q; --q){
        cin >> b >> y >> r;
        cout << work(b, y, r) << ' ';
        // work(b, y, r);
        // if(dbg) cout << b << ' ' << y << ' ' << r << '\n';
    }
    cout << '\n';
}
int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    for(int i = 1; i <= N; ++i) _lg[i] = __lg(i);
    cin >> C >> T;
    // for(int i = 1; i <= T; ++i) solve(i);
    for(; T; --T) solve();
    return 0;
}
/*
0 1
6 6
7 23 11 3 19 14 319311922 319311937 319311953 319311963 319311970 319311986 
15 319311904 194
24 319311909 825
8 319312006 118
6 319311979 936
18 319311911 922
9 319311954 59
*/