/*
cute Chtholly
==
1 1
6 6
30 30 1 1 1 1
-6 -4 -2 0 2 4
29 -5 1
29 -5 1
29 -5 2
28 -5 1000
29 -5 1000
30 -5 1000
==
1 1
6 6
1 30 1 2 1 1
-6 -4 -2 0 2 4
2 -1 2
2 -1 3
2 -1 4
1 -1 1000
2 -1 1000
3 -1 1000
==
1 1
6 6
8 3 1 2 5 13
-6 -4 -2 0 2 4
1 -1 999
1 -1 1000
1 -1 3
1 -1 1000
1 -1 1000
2 -1 1000
*/
#include <bits/stdc++.h>
using namespace std;

#define rep(i, l, r) for(ll i = (l); i <= (r); i++)
#define per(i, r, l) for(ll i = (r); i >= (l); i--)
#define fo(i, n) rep(i, 1, n)
#define fi first
#define se scond
#define pb push_back
using ll = long long;
using pll = pair<ll, ll>;

const ll N = 1e6 + 5, INF = 0x3f3f3f3f3f3f3f3f;
ll tid, T, n, Q, a[N], p[N], x[N], pos[N], cc[N], t[N];
ll sum[N], ct[N];
struct qwq {
    ll x, va, id;
} b[N];

bool mycmp(const qwq& x, const qwq& y) {
    return x.x < y.x;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr);
    cin >> tid >> T;
    if(15 <= tid && tid <= 17) {
        fo(_, T) {
            cin >> n >> Q;
            fo(i, n) cin >> a[i];
            fo(i, n) cin >> p[i];
            fo(i, n) sum[i] = sum[i - 1] + a[i];
            ct[0] = -INF;
            fo(i, n) ct[i] = max(ct[i - 1], a[i] - sum[i - 1]);
            fo(i, Q) {
                cin >> x[i] >> pos[i] >> t[i];
                ll cr = upper_bound(p + 1, p + n + 1, pos[i] + t[i]) - p - 1;
                ll ce = upper_bound(ct + 1, ct + n + 1, x[i]) - ct - 1;
                cout << sum[min(ce, cr)] + x[i];
                if(i < Q) cout << ' ';
            }
            if(_ < T) cout << '\n';
        }
        return 0;
    }
    fo(_, T) {
        cin >> n >> Q;
        fo(i, n) cin >> a[i];
        fo(i, n) cin >> p[i];
        ll m = 0;
        fo(i, n) {
            m++;
            b[m].x = p[i], b[m].va = a[i], b[m].id = 0;
        }
        fo(i, Q) {
            cin >> x[i] >> pos[i] >> t[i];
        }
        fo(i, Q) {
            m++;
            b[m].x = pos[i], b[m].va = 0, b[m].id = i;
        }        
        sort(b + 1, b + m + 1, mycmp);
        fo(i, m) {
            if(b[i].id) cc[b[i].id] = i;
        }
        fo(i, Q) {
            ll l = cc[i], r = cc[i], op = 1, cur = x[i], pp = pos[i], cnt = n;
            ll ns = -1ll, nsc = -1ll;
            while(cnt) {
                ll np = op;
                nsc = ns;
                ns = cnt;
                if(op) {
                    while(r < m && b[r + 1].x - pp <= t[i]) {
                        t[i] -= b[r + 1].x - pp;
                        pp = b[r + 1].x;
                        if(cur >= b[r + 1].va) {
                            r++;
                            cur += b[r].va;    
                            if(!b[r].id) cnt--;                      
                        } else {
                            op ^= 1;
                            break;
                        }
                    }
                    if(np == op && r == m) break;
                    if(np == op && r < m && b[r + 1].x - pp <= t[i]) break;
                } else {
                    while(l > 1 && pp - b[l - 1].x <= t[i]) {
                        t[i] -= pp - b[l - 1].x;
                        pp = b[l - 1].x;
                        if(cur >= b[l - 1].va) {
                            l--;
                            cur += b[l].va; 
                            if(!b[l].id) cnt--;                           
                        } else {
                            op ^= 1;
                            break;
                        }      
                    }
                    if(np == op && l == 1) break;
                    if(np == op && l > 1 && pp - b[l - 1].x <= t[i]) break;                       
                }
                if(nsc == cnt) break;
            }
            cout << cur;
            if(i < Q) cout << ' ';
        }
        if(_ < T) cout << '\n';
    }
    return 0;
}
