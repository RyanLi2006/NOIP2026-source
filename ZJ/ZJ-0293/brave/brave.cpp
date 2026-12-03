#include<bits/stdc++.h>
#define rep(a, b, c) for(int a=(b);a<=(c);a++)
#define rop(a, b, c) for(int a=(b);a>=(c);a--)
#define fi first
#define se second
#define SZ(a) (int)(a.size()-1)
using namespace std;
using ll=long long;
using ull=unsigned long long;

namespace MyCode{
    const int N=1e6+10;
    ll a[N], x[N], s[N], ans[N];
    int n, q;
    struct node{
        ll b, y, r, id;
    }qs[N];
    bool cmp(node a, node b) {return a.y<b.y;}
    struct SGT{
        ll mx[N<<2], tg[N<<2];
        void pushdown(int x) {
            if(tg[x]==0) return;
            mx[x<<1]+=tg[x];
            mx[x<<1|1]+=tg[x];
            tg[x<<1]+=tg[x];
            tg[x<<1|1]+=tg[x];
            tg[x]=0;
        }
        void build(int x, int l, int r) {
            mx[x]=tg[x]=0;
            if(l==r) return;
            int mid=(l+r)>>1;
            build(x<<1, l, mid);
            build(x<<1|1, mid+1, r);
        }
        void modify(int x, int l, int r, int L, int R, ll v) {
            if(L<=l&&r<=R) {
                mx[x]+=v;
                tg[x]+=v;
                return;
            }
            int mid=(l+r)>>1;
            pushdown(x);
            if(L<=mid) modify(x<<1, l, mid, L, R, v);
            if(R>mid) modify(x<<1|1, mid+1, r, L, R, v);
            mx[x]=max(mx[x<<1], mx[x<<1|1]);
        }
        int qy1(int x, int l, int r, int L, int R, ll v) {
            if(L<=l&&r<=R&&mx[x]<=v) return r;
            if(l==r&&mx[x]<=v) return l;
            if(l==r&&mx[x]>v) return L-1;
            int mid=(l+r)>>1, ans=L-1;
            pushdown(x);
            if(L<=mid) ans=max(ans, qy1(x<<1, l, mid, L, R, v));
            if(R>mid&&(ans==mid||L>mid)) ans=max(ans, qy1(x<<1|1, mid+1, r, L, R, v));
            return ans;
        }
        int qy2(int x, int l, int r, int L, int R, ll v) {
            if(L<=l&&r<=R&&mx[x]<=v) return l;
            if(l==r&&mx[x]<=v) return l;
            if(l==r&&mx[x]>v) return R+1;
            int mid=(l+r)>>1, ans=R+1;
            pushdown(x);
            if(R>mid) ans=min(ans, qy2(x<<1|1, mid+1, r, L, R, v));
            if(L<=mid&&(ans==mid+1||R<=mid)) ans=min(ans, qy2(x<<1, l, mid, L, R, v));
            return ans;
        }
    }T;
    void Main(int test_id){
        cin>>n>>q;
        rep(i, 1, n) cin>>a[i];
        rep(i, 1, n) cin>>x[i];
        x[n+1]=x[n]; x[0]=x[1];
        rep(i, 1, n) s[i]=s[i-1]+a[i];
        rep(i, 1, q) cin>>qs[i].b>>qs[i].y>>qs[i].r, qs[i].id=i;
        sort(qs+1, qs+q+1, cmp);
        int j=1;
        T.build(1, 1, n);
        rep(i, 1, n) T.modify(1, 1, n, i, i, a[i]-s[i-1]);
        rep(i, 1, n) {
            while(j<=q&&qs[j].y<x[i]) {
                ll b=qs[j].b, y=qs[j].y, t=qs[j].r;
                int flag=2, v=1, l=i-1, r=i;
                while(flag) {
                    if(v==1) {
                        if(r==n+1) break;
                        int p=T.qy1(1, 1, n, r, n, b-s[r-1]+s[i-1]);
                        if(p==r-1) flag--;
                        else flag=2;
                        t-=x[p+1]-y;
                        if(t<=0) {
                            t+=x[p+1]-y;
                            int L=r-1, R=p+1;
                            while(L+1<R) {
                                int mid=(L+R)>>1;
                                if(x[mid]-y<=t) L=mid;
                                else R=mid;
                            }
                            p=L;
                            b+=s[p]-s[r-1];
                            break;
                        }
                        b+=s[p]-s[r-1];
                        r=p+1;
                        y=x[r];
                        v^=1;
                        if(r==n+1) break;
                    } else {
                        if(l==0) break;
                        int p=T.qy2(1, 1, n, 1, l, b-s[i-1]+s[l]);
                        if(p==l+1) flag--;
                        else flag=2;
                        t-=y-x[p-1];
                        if(t<=0) {
                            t+=y-x[p-1];
                            int L=p-1, R=l+1;
                            while(L+1<R) {
                                int mid=(L+R)>>1;
                                if(y-x[mid]<=t) R=mid;
                                else L=mid;
                            }
                            p=R;
                            b+=s[l]-s[p-1];
                            break;
                        }
                        b+=s[l]-s[p-1];
                        l=p-1;
                        y=x[l];
                        v^=1;
                        if(l==0) break;
                    }
                }
                ans[qs[j].id]=b;
                j++;
            }
            if(i<n) T.modify(1, 1, n, i+1, n, a[i]);    
            if(i>1) T.modify(1, 1, n, 1, i-1, -a[i]);
        }
        while(j<=q) ans[qs[j].id]=qs[j].b, j++;
        rep(i, 1, q) cout<<ans[i]<<(i==q?'\n':' ');
    }
}
/*
6 1
302237304 592831822 76037647 123577603 336562283 919497910
152007060 152007079 152007094 152007098 152007105 152007112
287549753 152007107 619
*/
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T=1, o=0;
    cin>>o>>T;
    // MyCode::init();
    rep(_, 1, T) {
        MyCode::Main(_);
    }
    return 0;
}