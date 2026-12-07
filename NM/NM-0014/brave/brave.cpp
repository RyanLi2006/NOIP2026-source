#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
#define int long long
#define endl '\n'
#define rep(a, b) for(int a = 1; a <= (b); a++)
int n, q, c, t;
int tr[2000010], lz[2000010];
int tr2[2000010], lz2[2000010];
struct qw
{
    int w, loc;
}ls[500010];
int sumn[500010], sumn2[500010];
int a[500010];
#define lc p << 1
#define rc p << 1 | 1
inline void pushup(int p){
    tr[p] = min(tr[lc], tr[rc]);
}
inline void apply(int p, int v){
    tr[p] += v;
    lz[p] += v;
}
inline void pushdown(int p){
    if(lz[p]){
        apply(lc, lz[p]);
        apply(rc, lz[p]);
        lz[p] = 0;
    }
}
void build(int p, int l, int r){
    tr[p] = LLONG_MAX;
    lz[p] = 0;
    if(l == r){
        tr[p] = a[l];
        return;
    }
    int mid = l + ((r - l) >> 1);
    build(lc, l, mid);
    build(rc, mid+1, r);
    pushup(p);
}
int get(int p, int l, int r, int L, int R){
    if(L <= l && r <= R)
        return tr[p];
    int res = LLONG_MAX;
    int mid = l + ((r - l) >> 1);
    pushdown(p);
    if(L <= mid)
        res = min(res, get(lc, l, mid, L, R));
    if(mid < R)
        res = min(res, get(rc, mid+1, r, L, R));
    return res;
}
void change(int p, int l, int r, int L, int R, int v){
    if(L <= l && r <= R){
        apply(p, v);
        return;
    }
    int mid = l + ((r - l) >> 1);
    pushdown(p);
    if(L <= mid)
        change(lc, l, mid, L, R, v);
    if(mid < R)
        change(rc, mid+1, r, L, R, v);
    pushup(p);
}

inline void pushup2(int p){
    tr2[p] = min(tr2[lc], tr2[rc]);
}
inline void apply2(int p, int v){
    tr2[p] += v;
    lz2[p] += v;
}
inline void pushdown2(int p){
    if(lz2[p]){
        apply2(lc, lz2[p]);
        apply2(rc, lz2[p]);
        lz2[p] = 0;
    }
}
void build2(int p, int l, int r){
    tr2[p] = LLONG_MAX;
    lz2[p] = 0;
    if(l == r){
        tr2[p] = a[l];
        return;
    }
    int mid = l + ((r - l) >> 1);
    build2(lc, l, mid);
    build2(rc, mid+1, r);
    pushup2(p);
}
int get2(int p, int l, int r, int L, int R){
    if(L <= l && r <= R)
        return tr2[p];
    int res = LLONG_MAX;
    int mid = l + ((r - l) >> 1);
    pushdown2(p);
    if(L <= mid)
        res = min(res, get2(lc, l, mid, L, R));
    if(mid < R)
        res = min(res, get2(rc, mid+1, r, L, R));
    return res;
}
void change2(int p, int l, int r, int L, int R, int v){
    if(L <= l && r <= R){
        apply2(p, v);
        return;
    }
    int mid = l + ((r - l) >> 1);
    pushdown2(p);
    if(L <= mid)
        change2(lc, l, mid, L, R, v);
    if(mid < R)
        change2(rc, mid+1, r, L, R, v);
    pushup2(p);
}
bool cmp(qw x, qw y){
    return x.loc < y.loc;
}
void solve(){
    cin >> n >> q;
    rep(i, n)
        cin >> ls[i].w;
    rep(i, n)
        cin >> ls[i].loc;

    rep(i, n)
        sumn[i] = sumn[i-1] + ls[i].w;
    for(int i = n; i > 0; i--)
        sumn2[i] = sumn2[i+1] + ls[i].w;

    rep(i, n)
        a[i] -= ls[i].w;
    rep(i, n-1)
        a[i+1] += sumn[i];
    build(1, 1, n);
    rep(i, n)
        a[i] = -ls[i].w;
    for(int i = n; i > 1; i--){
        a[i-1] += sumn2[i];
    }
    build2(1, 1, n);
    while(q--){

        int b, y, r;
        cin >> b >> y >> r;
        if(y > ls[n].loc){
            cout << b << ' ';
            continue;
        }
        int loc = upper_bound(ls+1, ls+n+1, qw{0, y}, cmp) - ls;
        int rr = 0, ll = 0;
        if(y < ls[n].loc){
            change(1, 1, n, 1, n, b-sumn[loc-1]);
            if(get(1, 1, n, loc, n) >= 0){
                rr = n + 1;
            }else{
                int l = loc, r = n;
                while(l <= r){
                    int mid = l + ((r - l) >> 1);
                    if(get(1, 1, n, loc, mid) < 0)
                        r = mid - 1;
                    else
                        l = mid + 1;
                }
                rr = l;
            }
            change(1, 1, n, 1, n, sumn[loc-1]-b);
        }else{
            cout << b << ' ';
            continue;
        }
        
        if(y > ls[1].loc){
            change2(1, 1, n, 1, n, b-sumn2[loc]+sumn[rr-1]-sumn[loc-1]);
            if(get2(1, 1, n, 1, loc-1) >= 0){
                ll = 0;
            }else{
                int l = 1, r = loc-1;
                while(l <= r){
                    int mid = l + ((r - l) >> 1);
                    if(get2(1, 1, n, mid, loc-1) < 0)
                        l = mid + 1;
                    else
                        r = mid - 1;
                }
                ll = r;
            }
            change2(1, 1, n, 1, n, -(b-sumn2[loc]+sumn[rr-1]-sumn[loc-1]));
        }else
            ll = -1;
        int ans = b;
        if(rr == n + 1){
            if(ls[n].loc - y >= r){
                int lloc = upper_bound(ls+1, ls+n+1, qw{0, y + r},  cmp) - ls - 1;
                ans += sumn[lloc] - sumn[loc-1];
            }else{
                ans += sumn[n] - sumn[loc-1];
            }
            cout << ans << ' ';
            continue;
        }
        if(ls[rr].loc - y >= r){
            int lloc = upper_bound(ls+1, ls+n+1, qw{0, y + r}, cmp) - ls - 1;
            ans += sumn[min(rr-1, lloc)] - sumn[loc-1];
        }else{
            ans += sumn[rr-1] - sumn[loc-1];
        }
        r -= 2 * (ls[rr].loc - y);
        if(r <= 0 || ll == -1){
            cout << ans << ' ';
            continue;
        }
        if(r <= y - ls[1].loc){
            int lloc = lower_bound(ls+1, ls+n+1, qw{0, y-r}, cmp) - ls;
            ans += sumn2[max(ll+1, lloc-1)] - sumn2[loc];
        }else{
            ans += sumn2[ll+1] - sumn2[loc];
        }
        cout << ans << ' ';
    }
    cout << endl;
}
signed main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        solve();
    }
}