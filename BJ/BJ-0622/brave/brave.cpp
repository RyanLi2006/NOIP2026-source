#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); i++)
#define per(i, a, b) for(int i = (a); i >= (b); i--)
#define rp(i, a) for(int i = 1; i <= (a); i++)
#define pr(i, a) for(int i = (a); i >= 1; i--)
#define go(i, x) for(auto i : x)
#define pb push_back
#define si(x) (int)x.size()
#define ll long long
#define ull unsigned long long
#define db double
#define ldb long double
using namespace std;
int c, t, n, q;
namespace _1 {
    ll a[50005], x[50005];
    void solve() {
        rp(i, n) cin >> a[i];
        rp(i, n) cin >> x[i];
        while(q--) {
            ll b, y, rem; cin >> b >> y >> rem;
            if(y > x[n]) {cout << b << " "; continue;}
            int r = upper_bound(x + 1, x + n + 1, y) - x; int l = r - 1, op = 1, cnt = 0;
            while((l >= 1 || r <= n) && cnt <= 2) {
//                cout << "r = " << r << ", l = " << l << ", op = " << op << ", rem = " << rem << endl;
                if(op) {
                    if(r > n) break;
                    ll need = x[r] - y; if(rem < need) break;
                    rem -= need; y = x[r];
                    if(b >= a[r]) {
                        b += a[r]; r++; cnt = 0;
                    } else {
                        op ^= 1; cnt++;
                    }
                } else {
                    if(l < 1) break;
                    ll need = y - x[l]; if(rem < need) break;
                    rem -= need; y = x[l];
                    if(b >= a[l]) {
                        b += a[l]; l--; cnt = 0;
                    } else {
                        op ^= 1; cnt++;
                    }
                }
            }
            cout << b << " ";
        }
        cout << endl;
        rp(i, n) a[i] = x[i] = 0;
    }
}
namespace _2 {
    ll a[50005], x[50005], sum[50005];
    void solve() {
        rp(i, n) cin >> a[i];
        rp(i, n) cin >> x[i];
        rp(i, n) sum[i] = sum[i - 1] + a[i];
        while(q--) {
            ll b, y, rem; cin >> b >> y >> rem;
            if(y > x[n]) {cout << b << " "; continue;}
            int r = upper_bound(x + 1, x + n + 1, y) - x; int l = r - 1, op = 1, cnt = 0;
            while((l >= 1 || r <= n) && cnt <= 2) {
//                cout << "r = " << r << ", l = " << l << ", op = " << op << ", rem = " << rem << endl;
                if(op) {
                    if(r > n) break;
                    ll need = x[r] - y; if(rem < need) break;
                    rem -= need; y = x[r];
                    if(b >= a[r]) {
                        b += a[r]; r++; cnt = 0;
                    } else {
                        op ^= 1; cnt++;
                    }
                } else {
                    if(l < 1) break;
                    ll need = y - x[l]; if(rem < need) break;
                    rem -= need; y = x[l];
                    if(b >= a[l]) {
                        b += a[l]; l--; cnt = 0;
                    } else {
                        op ^= 1; cnt++;
                    }
                }
                if(b >= 30) {
//                    cout << "ok binary-search start" << endl;
//                    cout << "y = " << y << ", rem = " << rem << endl;
//                    cout << "b = " << b << endl;
//                    cout << "l = " << l << ", r = " << r << endl;
                    if(op && r <= n) {
//                        cout << "1";
                        int res = upper_bound(x + 1, x + n + 1, y + rem) - x - 1;
//                        cout << "res = " << res << endl;
                        b += sum[res] - sum[r - 1];
                    } else if(!op && l >= 1) {
//                        cout << "0";
                        int res = lower_bound(x + 1, x + n + 1, y - rem) - x;
                        b += sum[l] - sum[res - 1];
                    }
//                    cout << "end" << endl;
                    break;
                }
            }
            cout << b << " ";
        }
        cout << endl;
        rp(i, n) a[i] = x[i] = sum[i] = 0;
    }
}
namespace _3 {
    ll a[200005], x[200005];
    ll sum[200005];
    ll mx[200005];
    void solve() {
//        cout << "_3" << endl;
        rp(i, n) cin >> a[i];
        rp(i, n) cin >> x[i];
        rp(i, n) sum[i] = sum[i - 1] + a[i];
        mx[0] = LLONG_MIN; rp(i, n) mx[i] = max(mx[i - 1], a[i] - sum[i - 1]);
        while(q--) {
//            cout << "ok" << endl;
            ll b, y, rem; cin >> b >> y >> rem;
            int posr = upper_bound(x + 1, x + n + 1, y + rem) - x - 1;
            int valr = upper_bound(mx + 1, mx + n + 1, b) - mx - 1;
//            cout << posr << " " << valr << endl;
            cout << b + sum[min(posr, valr)] << " ";
        }
        cout << endl;
        rp(i, n) a[i] = x[i] = sum[i] = mx[i] = 0;
    }
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        if(c <= 9) _1::solve();
        else if(c <= 12) _2::solve();
        else if(15 <= c && c <= 17) _3::solve();
        else _1::solve();
//        _3::solve();
    }
    return 0;
}
