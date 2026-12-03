#include<bits/stdc++.h>
#define ls (i << 1)
#define rs (i << 1 | 1)
#define lc ls, l, mid
#define rc rs, mid + 1, r
using namespace std;
using ll = long long;
const int N = 5e5 + 5, inf = 1e9+7;
int T, c, n, q;
ll a[N], x[N];
ll b, y, tt,lr,rr;;
struct node{ll s, tl, tr, mx, xx;}tr[N << 2];
node operator+(const node a, const node b){return {a.s+b.s, a.tl, b.tr, max(a.mx, b.mx-a.s), max(a.xx-b.s, b.xx)};}
node operator*(const node a, const node b){return {a.s+b.s, a.tl, b.tr, b.mx};}
node operator-(const node a, const node b){return {a.s+b.s, a.tl, b.tr, a.mx};}
void pushup(int i){tr[i] = tr[ls] + tr[rs];}
void build(int i = 1, int l = 1, int r = n){
    if(l == r)tr[i] = {a[l], x[l], x[l], a[l], a[l]};
    else{
        int mid = l + r >> 1;
        build(lc), build(rc), pushup(i);
    }
}
node qrybl(ll b, int p, int i = 1, int l = 1, int r = n){
    //cerr << b << ' ' << p << ' ' << i << ' '<< l << ' ' << r << '\n';
    if(p <= tr[i].tl && b >= tr[i].mx)return {tr[i].s, tr[i].tl, tr[i].tr, 1};
    if(l == r)return (p <= tr[i].tl) ? node{0, tr[i].tl, tr[i].tr, 0}:node{0, tr[i].tl, tr[i].tr, 1};
    int mid = l + r >> 1;
    if(p > tr[ls].tr)return qrybl(b, p, rc);
    node res = qrybl(b, p, lc);
    //cerr << b << ' ' << p << ' ' << i << ' '<< l << ' ' << r << '\n';
    if(res.mx)res = res * qrybl(b + res.s, p, rc);
    return res;
}
node qrybr(ll b, int p, int i = 1, int l = 1, int r = n){
    //cerr<<tr[i].xx << ' ' << l << ' ' << r << '\n';
    if(tr[i].tr <= p && b >= tr[i].xx)return {tr[i].s, tr[i].tl, tr[i].tr, 1};
    if(l == r)return (tr[i].tr <= p) ? node{0, tr[i].tl, tr[i].tr, 0} : node{0, tr[i].tl, tr[i].tr, 1};
    int mid = l + r >> 1;
    if(p < tr[rs].tl)return qrybr(b, p, lc);
    node res = qrybr(b, p,rc);
    if(res.mx)res = qrybr(b + res.s, p, lc) - res;
    return res;
}
ll qrytl(int t, int p, int i = 1, int l = 1, int r = n){
    if(l == r)return (tr[i].tl - p > t) ?0:tr[i].s;
    int mid = l + r >> 1;
    if(p > tr[ls].tr)return qrytl(t, p, rc);
    if(tr[rs].tl - p > t)return qrytl(t, p, lc);
    return qrybl(inf, p, lc).s + qrytl(t, p, rc);
}
ll qrytr(int t, int p, int i = 1, int l = 1, int r = n){
    //cerr << l << ' ' << r <<'\n';
    if(l == r)return (p - tr[i].tr > t) ?0:tr[i].s;
    int mid = l + r >> 1;
    if(p < tr[rs].tl)return qrytr(t, p, lc);
    if(p - tr[ls].tr > t)return qrytr(t, p, rc);
    return qrytr(t, p, lc) + qrybr(inf, p, rc).s;
}
int fl;
bool cl(){
    node res = qrybl(b, rr);
    //cerr << "r "<< b << ' ' << res.s << ' ' <<res.mx << ' ' <<tt <<' '<< res.tr - rr<<'\n';
    if(res.tr - rr > tt){
        //cerr << b << ' ' << qrytl(tt, rr)<< '\n';
        b += qrytl(tt, rr);
        return 0;
    }
    if(res.s == 0)++fl;
    if(res.tr >= rr)b += res.s, tt -= res.tr - rr, rr = res.tr, tt -= rr - lr;
    if(tt < 0||res.mx!=0)return 0;
    return 1;
}
bool cr(){
    node res = qrybr(b, lr);
    //cerr << "l "<< b << ' ' << res.s << ' ' <<res.mx<< lr - res.tl<<'\n';
    if(lr - res.tl > tt){
        //cerr << b << ' ' << qrytr(tt, lr)<< '\n';
        b += qrytr(tt, lr);//cerr << 1;
        return 0;
    }
    if(res.s == 0)++fl;
    if(res.tl <= lr) b += res.s, tt -= lr - res.tl, lr = res.tl, tt -= rr - lr;
    if(tt < 0||res.mx)return 0;
    return 1;
}
void work(){
    while(1){
        fl = 0;
        if(!cl())break;
        if(!cr())break;
        if(fl == 2)break;
    }
}
void solve(){
    scanf("%d%d", &n, &q);
    for(int i = 1;i <= n;++i)scanf("%lld", &a[i]);
    for(int i = 1;i <= n;++i)scanf("%lld", &x[i]);
    build();
    for(int i = 1;i <= q;++i){
        scanf("%lld%lld%lld", &b, &y, &tt);
        lr = rr = y, work();
        printf("%lld ", b);
    }
    puts("");
}
int main(){
    //freopen("1.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d", &c, &T);
    while(T--)solve();
    return 0;
}