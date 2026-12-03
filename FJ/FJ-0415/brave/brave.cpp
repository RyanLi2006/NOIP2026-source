#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

template<typename T>
void read(T &x){
    x = 0;
    bool f = 0;
    char c = getchar_unlocked();
    while(c < '0' || c > '9'){
        f |= (c=='-');
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9'){
        x = x*10+c-'0';
        c = getchar_unlocked();
    }
    if(f) x = -x;
}

template<typename T>
void write(T x){
    if(x < 0){
        putchar('-');
        x = -x;
    }
    if(x > 9) write(x/10);
    putchar(x%10+'0');
}

const int N = 5e5+9;

int Tid;
int n, q;
int px[N];
ll pa[N], sa[N];
bool vis[N];

struct node{
    node *ls, *rs;
    int l, r;
    ll maxx;
    inline void pushup(){
        maxx = max(ls->maxx, rs->maxx);
    }
    void build(int, int);

    int query1(int s, int t, ll x){
        if(l > t || r < s){
            return t+1;
        }
        if(maxx <= x) return t+1;
        if(l == r) return l;
        int tp = ls->query1(s, t, x);
        if(tp == t+1) return rs->query1(s, t, x);
        return tp;
    }

    int query2(int s, int t, ll x){
        if(maxx <= x) return s-1;
        if(l > t || r < s){
            return s-1;
        }
        if(l == r) return l;
        int tp = rs->query2(s, t, x);
        if(tp == s-1) return ls->query2(s, t, x);
        return tp;
    }
}st[2*N+9];

node *rt;
int ncnt;

void node::build(int s, int t){
    l = s; r = t;
    maxx = 0;
    if(l == r){
        maxx = pa[l];
        // cerr<<s<<" "<<t<<" "<<maxx<<endl;
        return ;
    }
    int mid = (l+r)/2;
    (ls=&st[++ncnt])->build(l, mid);
    (rs=&st[++ncnt])->build(mid+1, r);
    pushup();
    // cerr<<s<<" "<<t<<" "<<maxx<<endl;
}

ll G(ll gj, int zb, ll ti){
    for(int i = 1; i <= n; i++){
        vis[i] = 0;
    }
    int p = lower_bound(px+1, px+1+n, zb)-px;
    if(p > n) return gj;
    p--;
    int fx = 1;
    int pb = 0;
    while(ti > 0){
        p = p + fx;
        if(p > n || p <= 0) return gj;
        ti -= abs(px[p]-zb);
        if(ti < 0) break;
        zb = px[p];
        if(vis[p]) continue;
        // cerr<<ti<<" "<<p<<endl;
        if(gj >= pa[p]){
            gj += pa[p];
            vis[p] = 1;
            pb = 0;
        }else{
            fx = -fx;
            pb++;
            if(pb == 2) return gj;
        }
    }
    return gj;
}

ll F(ll gj, int zb, ll ti){
    int p = lower_bound(px+1, px+1+n, zb)-px;
    if(p > n) return gj;
    int fx = 1;
    int pb = 0;
    int lll = p, rrr = p-1;
    p--;
    int lmt = upper_bound(px+1, px+1+n, zb+ti)-px-1;
    while(ti > 0){
        long long zq = gj;
        if(fx == 1){
            if(p == n) return gj;
            // int lmt = upper_bound(px+1, px+1+n, zb+ti)-px-1;
            int np = rt->query1(p+1, lmt, gj);
            gj += max(0ll, sa[np-1]-sa[rrr]); rrr = max(rrr, np-1);
            if(np == lmt+1){
                return gj;
            }
            ti -= abs(px[np]-zb);
            // assert(ti >= 0);
            p = np;
            zb = px[p];
            if(gj != zq) pb = 0;
            if(gj >= pa[np]){
                gj += pa[np];
                rrr = max(rrr, np);
                if(gj != zq) pb = 0;
                continue;
            }else{
                pb++;
                fx = -fx;
                if(pb >= 2) return gj;
                lmt = lower_bound(px+1, px+1+n, zb-ti)-px;
            }
        }else{
            if(p == 0) return gj;
            // int lmt = lower_bound(px+1, px+1+n, zb-ti)-px;
            int np = rt->query2(lmt, p-1, gj);
            gj += max(0ll, sa[lll-1]-sa[np]); lll = min(lll, np+1);
            if(np == lmt-1){
                return gj;
            }
            ti -= abs(zb-px[np]);
            // assert(ti >= 0);
            p = np;
            zb = px[p];
            if(gj != zq) pb = 0;
            if(gj >= pa[np]){
                gj += pa[np];
                lll = min(lll, np);
                if(gj != zq) pb = 0;
                continue;
            }else{
                pb++;
                fx = -fx;
                if(pb >= 2) return gj;
                lmt = upper_bound(px+1, px+1+n, zb+ti)-px-1;
            }
        }
        if(gj != zq) pb = 0;
    }
    return gj;
}

int main(){
    
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int T = 0;
    read(Tid); read(T);
    while(T--){
        read(n); read(q);
        for(int i = 1; i <= n; i++){
            read(pa[i]);
        }
        for(int i = 1; i <= n; i++){
            read(px[i]);
        }
        pa[0] = pa[n+1] = 0;
        px[0] = -2e9; px[n+1] = 2e9;
        for(int i = 1; i <= n; i++){
            sa[i] = sa[i-1] + pa[i];
        }
        sa[0] = sa[n+1] = 0;
        (rt=&st[ncnt=1])->build(1, n);
        ll x = 0, z = 0;
        int y = 0;
        for(int i = 1; i <= q; i++){
            read(x); read(y); read(z);
            // printf("%lld ", F(x, y, z));
            write(F(x, y, z));
            putchar(' ');
        }
        putchar('\n');
        // puts("");
    }

    return 0;
}