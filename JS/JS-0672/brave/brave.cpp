#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N(5e5 + 5);
inline int ls(int p){ return p << 1;}
inline int rs(int p){ return p << 1 | 1;}
int n, q, x[N], C, T;
ll ans[N], sm, tot, a[N], u[N];
struct Query{
    int b, y, id;
    ll r;
};
vector<Query> qu[N];
struct SegTree{
    ll sum[N << 2], mx[N << 2], tag[N << 2];
    inline void push_up(int p){ sum[p] = sum[ls(p)] + sum[rs(p)], mx[p] = max(mx[ls(p)], mx[rs(p)]);}
    void build1(int p, int l, int r){
        sum[p] = mx[p] = tag[p] = 0;
        if(l == r) return;
        int mid = l + r >> 1;
        build1(ls(p), l, mid), build1(rs(p), mid + 1, r);
    }
    void build2(int p, int l, int r){
        tag[p] = 0;
        if(l == r){
            sum[p] = a[l], mx[p] = u[l];
            return;
        }
        int mid = l + r >> 1;
        build2(ls(p), l, mid), build2(rs(p), mid + 1, r), push_up(p);
    }
    inline void f(int p, ll k){ tag[p] += k, mx[p] += k;}
    void push_down(int p){
        if(!tag[p]) return;
        f(ls(p), tag[p]), f(rs(p), tag[p]), tag[p] = 0;
    }
    void mdf(int p, int l, int r, int x, ll k){
        if(l == r){
            sum[p] += k, mx[p] += k;
            return;
        }
        int mid = l + r >> 1;
        push_down(p);
        if(x <= mid) mdf(ls(p), l, mid, x, k);
        else mdf(rs(p), mid + 1, r, x, k);
        push_up(p);
    }
    void upd(int p, int l, int r, int ul, int ur, ll k){
        if(ul > ur) return;
        if(ul <= l && r <= ur){
            f(p, k);
            return;
        }
        int mid = l + r >> 1;
        push_down(p);
        if(ul <= mid) upd(ls(p), l, mid, ul, ur, k);
        if(ur > mid) upd(rs(p), mid + 1, r, ul, ur, k);
        push_up(p);
    }
    ll qsum(int p, int l, int r, int ql, int qr){
        if(ql > qr) return 0;
        if(ql <= l && r <= qr) return sum[p];
        int mid = l + r >> 1;
        push_down(p);
        ll res(0);
        if(ql <= mid) res += qsum(ls(p), l, mid, ql, qr);
        if(qr > mid) res += qsum(rs(p), mid + 1, r, ql, qr);
        return res;
    }
    int queryl(int p, int l, int r, ll x){
        if(l == r){
            if(x < mx[p]) return l;
            return l - 1;
        }
        int mid = l + r >> 1;
        push_down(p);
        if(mx[rs(p)] > x) return queryl(rs(p), mid + 1, r, x);
        if(mx[ls(p)] <= x) return l - 1;
        return queryl(ls(p), l, mid, x);
    }
    int queryr(int p, int l, int r, ll x){
        if(l == r){
            if(x < mx[p]) return l;
            return l + 1;
        }
        int mid = l + r >> 1;
        push_down(p);
        if(mx[ls(p)] > x) return queryr(ls(p), l, mid, x);
        if(mx[rs(p)] <= x) return r + 1;
        return queryr(rs(p), mid + 1, r, x);
    }
}segl, segr;
inline void wrt(ll _){
    char ch[20];
    int len(0);
    while(_) ch[len++] = _ % 10, _ /= 10;
    while(len--) putchar(ch[len] + '0');
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--){
        scanf("%d%d", &n, &q), sm = 0;
        for(int i = 1; i <= n; i++) scanf("%lld", a + i), u[i] = a[i] - sm, sm += a[i];
        for(int i = 1; i <= n; i++) scanf("%d", x + i);
        x[n + 1] = x[n] + 1, x[0] = x[1] - 1;
        for(int i = 1; i <= q; i++){
            int b, y;
            ll r;
            scanf("%d%d%lld", &b, &y, &r);
            int _ = lower_bound(x + 1, x + n + 1, y) - x;
            qu[_].push_back({b, y, i, r});
        }
        segl.build1(1, 1, n), segr.build2(1, 1, n);
        for(int i = 1; i <= n + 1; i++){
            for(auto j : qu[i]){
                ll b = j.b, y = j.y, r = j.r, lazl = 0, lazr = 0;
                bool to = 1, nol = 0, nor = 0;
                int le = i, ri = i - 1;
                while(r > 0 && !(nol && nor)){
                    if(to){
                        int now = segr.queryr(1, 1, n, b);
                        if(now == ri + 1) nor = 1;
                        else nor = 1, nol = 0;
                        if(r < x[now] - y){
                            now = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                            b += segr.qsum(1, 1, n, ri + 1, now);
                            break;
                        }
                        ll t = segr.qsum(1, 1, n, ri + 1, now - 1);
                        r -= x[now] - y, b += t;
                        if(now > n) break;
                        segr.f(1, t), lazr += t;
                        to = 0, ri = now - 1, y = x[now];
                    }else{
                        int now = segl.queryl(1, 1, n, b);
                        if(now == le - 1) nol = 1;
                        else nol = 1, nor = 0;
                        if(r < y - x[now]){
                            now = lower_bound(x + 1, x + n + 1, y - r) - x;
                            b += segl.qsum(1, 1, n, now, le - 1);
                            break;
                        }
                        ll t = segl.qsum(1, 1, n, now + 1, le - 1);
                        r -= y - x[now], b += t;
                        if(now < 1) break;
                        segl.f(1, t), lazl += t;
                        to = 1, le = now + 1, y = x[now];
                    }
                }
                segl.f(1, -lazl), segr.f(1, -lazr), ans[j.id] = b;
            }
            if(i != n + 1){
                segl.mdf(1, 1, n, i, a[i]), segl.upd(1, 1, n, 1, i - 1, -a[i]);
                segr.mdf(1, 1, n, i, -a[i]), segr.upd(1, 1, n, i + 1, n, a[i]);
            }
            qu[i].clear();
        }
        for(int i = 1; i <= q; i++){
            wrt(ans[i]);
            if(i != q) putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
