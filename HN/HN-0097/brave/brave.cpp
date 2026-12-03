#include<bits/stdc++.h>
using namespace std;
// #define int long long
#define ls now<<1
#define rs now<<1|1
#define fi first
#define se second
#define pb push_back
#define v(x) vector<x>
typedef long long ll;
typedef unsigned long long ull;
typedef pair<ll,int>pii;
const int N=500010;
ll read(){
    ll t=0;
    int op=0;
    char c=getchar();
    while(c<'0'||c>'9'){
        op|=(c=='-');
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        t=t*10+c-'0';
        c=getchar();
    }
    return op?-t:t;
}
int ID,T,n,q;
ll sl[N],sr[N],sx[N],x[N],a[N];
struct treel{
    ll tr[N*4];
    void build(int now,int l,int r){
        if(l==r){
            tr[now]=a[l]-sl[l-1];
            return ;
        }
        int mid=(l+r)/2;
        build(ls,l,mid);
        build(rs,mid+1,r);
        tr[now]=max(tr[ls],tr[rs]);
    }
    int ask(int now,int l,int r,int x,ll vs){
        int mid=(l+r)/2;
        if(l>=x){
            if(tr[now]<=vs) return n+1;
            if(l==r) return l;
            if(tr[ls]>vs) return ask(ls,l,mid,x,vs);
            return ask(rs,mid+1,r,x,vs);
        }
        if(x<=mid) {
            int p=ask(ls,l,mid,x,vs);
            if(p!=n+1) return p;
        }
        if(tr[rs]>vs) return ask(rs,mid+1,r,x,vs);
        return n+1;
    }
}t1;
struct treer{
    ll tr[N*4];
    void build(int now,int l,int r){
        if(l==r){
            tr[now]=a[l]-sr[l+1];
            return ;
        }
        int mid=(l+r)/2;
        build(ls,l,mid);
        build(rs,mid+1,r);
        tr[now]=max(tr[ls],tr[rs]);
    }
    int ask(int now,int l,int r,int x,ll vs){
        int mid=(l+r)/2;
        if(r<=x){
            if(tr[now]<=vs) return 0;
            if(l==r) return l;
            if(tr[rs]>vs) return ask(rs,mid+1,r,x,vs);
            return ask(ls,l,mid,x,vs);
        }
        if(x>mid) {
            int p=ask(rs,mid+1,r,x,vs);
            if(p!=0) return p;
        }
        if(tr[ls]>vs) return ask(ls,l,mid,x,vs);
        return 0;
    }
}t2;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ID=read(),T=read();
    while(T--){
        n=read(),q=read();
        sl[0]=0;
        for(int i=1;i<=n;i++){
            a[i]=read();
            sl[i]=sl[i-1]+a[i];
        }
        sr[n+1]=0;
        for(int i=n;i>=1;i--){
            sr[i]=sr[i+1]+a[i];
        }
        t1.build(1,1,n);
        t2.build(1,1,n);
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        while(q--){
            ll b,y,r;
            b=read(),y=read(),r=read();
            int d=lower_bound(x+1,x+n+1,y)-x;
            if(d==n+1) {
                printf("%lld ",b);
                continue;
            }
            int ps=1,rt=d-1,lf=d;
            bool bl=0;
            while(1){
                if(ps==1){
                    int p=t1.ask(1,1,n,d,b-sl[lf-1]);
                    if(p==n+1||x[p]-y>r){
                        int g=upper_bound(x+1,x+n+1,y+r)-x-1;
                        if(g>rt) rt=g;
                        break;
                    }else{
                        if(bl&&rt==p-1) break;
                        bl=1;
                        rt=p-1;
                        if(r<2*(x[p]-y)) break;
                        r-=(x[p]-y)*2;
                    }
                }else{
                    if(d==1) break;
                    int p=t2.ask(1,1,n,d-1,b-sr[rt+1]);
                    if(p==0||y-x[p]>r){
                        int g=lower_bound(x+1,x+n+1,y-r)-x;
                        if(g<lf) lf=g;
                        break;
                    }else{
                        if(lf==p+1) break;
                        lf=p+1;
                        if(r<2*(y-x[p])) break;
                        r-=(y-x[p])*2;
                    }
                }
                ps^=1;
            }
            printf("%lld ",b+sl[rt]-sl[lf-1]);
        }
        putchar('\n');
    }
    return 0;
}