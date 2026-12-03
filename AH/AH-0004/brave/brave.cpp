#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int cid,T;
int n,q,x[N];
int nxt[N],pre[N];
ll a[N],s[N],c[N];
template<typename T> void in(T &x){
    char c=getchar();int f=1;
    while((!isdigit(c)) && c!='-') c=getchar();
    if(c=='-') c=getchar(),f=-1;
    for(x=0;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f;
}
struct T{
    ll tr[4*N];
    bool o;
    void build(int l,int r,int p,ll *a){
        if(l==r){tr[p]=a[l];return;}
        int mid=(l+r)>>1;
        build(l,mid,p<<1,a),build(mid+1,r,p<<1|1,a);
        tr[p]=max(tr[p<<1],tr[p<<1|1]);
    }
    int res;
    void que(int l,int r,int p,int x,ll s){
        if(tr[p]<=s||r<x) return;
        if(l==r){res=l;return;}
        int mid=(l+r)>>1;
        que(l,mid,p<<1,x,s);
        if(res>n) que(mid+1,r,p<<1|1,x,s);
    }
    int query(int w,ll b){
        if(o) w=n-w+1;
        res=n+1;que(1,n,1,w,b);
        if(o) res=n-res+1;
        return res;
    }
}A,B;
ll wk(ll b,int w,ll t){
    int l=lower_bound(x+1,x+1+n,w)-x,r=l-1;
    int now=w,l_=-1e9-487,r_=1e9+487;
    while(1){
        int p=r+1;
        while(p<=n&&b+s[p-1]-s[l-1]>=a[p]) p=nxt[p];
        if(p>n||x[p]-now>t){
            p=upper_bound(x+1,x+1+n,now+t)-x-1;
            return b+s[max(p,r)]-s[l-1];
        }
        t-=x[p]-now,now=x[p],r=p-1;
        p=l-1;
        while(p&&b+s[r]-s[p]>=a[p]) p=pre[p];
        if(p<1||now-x[p]>t){
            p=lower_bound(x+1,x+1+n,now-t)-x;
            return b+s[r]-s[min(l,p)-1];
        }
        t-=now-x[p],now=x[p],l=p+1;
        if(l==l_&&r==r_) return b+s[r]-s[l-1];
        l_=l,r_=r;
    }
    return assert(0),0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    in(cid),in(T);
    B.o=1;
    while(T--){
        in(n),in(q);
        for(int i=1;i<=n;++i) in(a[i]),s[i]=s[i-1]+a[i];
        A.build(1,n,1,a);
        reverse(a+1,a+1+n),B.build(1,n,1,a),reverse(a+1,a+1+n);
        for(int i=1;i<=n;++i) nxt[i]=A.query(i+1,2*a[i]),pre[i]=B.query(i-1,2*a[i]);
        for(int i=1;i<=n;++i) in(x[i]);
        ll t;
        for(int i=1,b,w;i<=q;++i){
            in(b),in(w),in(t);
            printf("%lld ",wk(b,w,t));
        }
        printf("\n");
    }
    return 0;
}