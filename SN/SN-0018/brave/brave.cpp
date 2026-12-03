//SN-0018 江正阳 西安市铁一中学
#include <bits/stdc++.h>
using namespace std;

#define fir first
#define sec second
#define pb push_back
#define bs basic_string
#define sz(v) (LL)(v).size()
#define cir(x) rep(__tmp, 1, x)
// #define rd(x) scanf("%lld", &(x))
#define all(v) (v).begin(), (v).end()
#define erg(i, pre, x) for(LL i = (pre)[x];i;i = a[i].next)
#define rep(i, l, r) for(LL i = (l), _tmp = (r);i <= _tmp;i++)
#define per(i, l, r) for(LL i = (l), _tmp = (r);i >= _tmp;i--)
typedef long long LL;
typedef pair<LL, LL> PII;
const LL INF = 0x3f3f3f3f3f3f3f3f, INF_BIT = 0x3f;

const LL N = 5e5 + 10;

LL rd(LL &x){
    LL s = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){ if(ch == '-') f = -f; ch = getchar(); }
    while('0' <= ch && ch <= '9') s = s * 10 + ch - '0', ch = getchar();
    return x = s * f;
}

LL id, t;
LL n, q;
LL a[N];
LL p[N];
LL b, x, c;

LL s[N];

#define lc ((x) << 1)
#define rc (((x) << 1) | 1)
#define mid (((l) + (r)) >> 1)
#define stn segment_tree_node
LL stn[N * 4];
#define pushup(x) (stn[x] = max(stn[lc], stn[rc]))
void build(LL x, LL l, LL r){
    if(l == r){ stn[x] = a[l]; return; }
    build(lc, l, mid), build(rc, mid + 1, r);
    pushup(x);
}
LL querymi(LL x, LL l, LL r, LL ql, LL qr, LL qx){  //>qx min index
    // printf("x=%lld [%lld,%lld]: querymi [%lld,%lld] >%lld\n", x, l, r, ql, qr, qx);
    LL ret = qr + 1;
    if(ql > qr) return ret;
    if(ql <= l && r <= qr){
        if(stn[x] <= qx) return ret;
        if(l == r) return l;
        if(stn[lc] > qx) return querymi(lc, l, mid, ql, qr, qx);
        else             return querymi(rc, mid + 1, r, ql, qr, qx);
    }
    if(ql <= mid     && stn[lc] > qx && (ret = querymi(lc, l, mid, ql, qr, qx))     <= qr) return ret;
    if(mid + 1 <= qr && stn[rc] > qx && (ret = querymi(rc, mid + 1, r, ql, qr, qx)) <= qr) return ret;
    return ret;
}
LL queryma(LL x, LL l, LL r, LL ql, LL qr, LL qx){  //>qx max index
    // printf("x=%lld [%lld,%lld]: queryma [%lld,%lld] >%lld\n", x, l, r, ql, qr, qx);
    LL ret = ql - 1;
    if(ql > qr) return ret;
    if(ql <= l && r <= qr){
        if(stn[x] <= qx) return ret;
        if(l == r) return r;
        if(stn[rc] > qx) return queryma(rc, mid + 1, r, ql, qr, qx);
        else             return queryma(lc, l, mid, ql, qr, qx);
    }
    if(mid + 1 <= qr && stn[rc] > qx && (ret = queryma(rc, mid + 1, r, ql, qr, qx)) >= ql) return ret;
    if(ql <= mid     && stn[lc] > qx && (ret = queryma(lc, l, mid, ql, qr, qx))     >= ql) return ret;
    return ret;
}
#undef lc
#undef rc
#undef mid

//#define DEBUG

void solve(){
    rd(id), rd(t);
    cir(t){
        rd(n), rd(q);
        a[0] = a[n + 1] = INF;
        rep(i, 1, n) rd(a[i]), s[i] = s[i - 1] + a[i];
        p[0] = -INF, p[n + 1] = INF;
        rep(i, 1, n) rd(p[i]);
        build(1, 1, n);
        cir(q){
            rd(b), rd(x), rd(c);
            LL l = 0, r = -1, d = 1;
            {
                auto it = upper_bound(p + 1, p + n + 1, x) - p;
                if(it > n){
                    printf("%lld ", b);
                    continue;
                }
                l = it, r = l - 1;
            }
            while(true){
                #ifdef DEBUG
                printf("range [%lld,%lld] -> %s: \n", l, r, d == 1 ? "right" : "left");
                #endif
                if(b < a[l - 1] && b < a[r + 1]) break;
                if(d == 1){
                    LL most = upper_bound(p + 1, p + n + 1, x + c) - p;
                    #ifdef DEBUG
                    printf("  most=%lld\n", most);
                    #endif
                    LL it = querymi(1, 1, n, r + 1, n, b);
                    #ifdef DEBUG
                    printf("  found=%lld\n", it);
                    #endif
                    it = min(it, most);
                    if(it <= r) break;
                    b += s[it - 1] - s[r];
                    c -= p[it] - x, x = p[it];
                    #ifdef DEBUG
                    printf("  -> attack=%lld time=%lld\n", b, c);
                    #endif
                    if(c < 0) break;
                    if(b < a[it]) d = -d;
                    r = it - 1;
                }else{
                    LL most = lower_bound(p + 1, p + n + 1, x - c) - p - 1;
                    #ifdef DEBUG
                    printf("  most=%lld\n", most);
                    #endif
                    LL it = queryma(1, 1, n, 1, l - 1, b);
                    #ifdef DEBUG
                    printf("  found=%lld\n", it);
                    #endif
                    it = max(it, most);
                    if(it >= l) break;
                    b += s[l - 1] - s[it];
                    c -= x - p[it], x = p[it];
                    #ifdef DEBUG
                    printf("  -> attack=%lld time=%lld\n", b, c);
                    #endif
                    if(c < 0) break;
                    if(b < a[it]) d = -d;
                    l = it + 1;
                }
            }
            printf("%lld ", b);
        }
        puts("");
    }
}

int main(){
    // freopen("1.in", "r", stdin);  //std=5 5 5 6 7 8
    // freopen("brave1.in", "r", stdin);  //std=
    // freopen("1.out", "w", stdout);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    
    solve();
    return 0;
}
