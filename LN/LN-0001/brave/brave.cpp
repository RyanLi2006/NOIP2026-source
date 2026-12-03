#include <bits/stdc++.h>
#define ls k<<1
#define rs k<<1|1
typedef long long ll;
using namespace std;
const int N=5e5+5;
int tid,T,n,q,a[N],b[N];
ll sl[N],sr[N];
struct Seg{
    ll mxl[N<<2],mxr[N<<2];
    void build(int k,int l,int r){
        if(l==r){
            mxl[k]=a[l]-sl[l-1],mxr[k]=a[l]-sr[l+1];
            return;
        }
        int mid=(l+r)>>1;
        build(ls,l,mid),build(rs,mid+1,r);
        mxl[k]=max(mxl[ls],mxl[rs]),mxr[k]=max(mxr[ls],mxr[rs]);
    }
    int findl(int k,int l,int r,int x,int y,ll v){
        if(v>=mxl[k]) return 0;
        if(l==r) return l;
        int mid=(l+r)>>1;
        if(x<=mid){
            int t=findl(ls,l,mid,x,y,v);
            if(t) return t;
        }
        if(mid+1<=y) return findl(rs,mid+1,r,x,y,v);
        return 0;
    }
    int findr(int k,int l,int r,int x,int y,ll v){
        if(v>=mxr[k]) return 0;
        if(l==r) return l;
        int mid=(l+r)>>1;
        if(mid+1<=y){
            int t=findr(rs,mid+1,r,x,y,v);
            if(t) return t;
        }
        if(x<=mid) return findr(ls,l,mid,x,y,v);
        return 0;
    } 
}st;
ll read(){
    ll k=0,f=1;
    char ch=getchar_unlocked();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar_unlocked();
    return k*f;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int u,l,r;
    ll v,x;
    tid=read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) b[i]=read();
        sr[n+1]=0;
        for(int i=1;i<=n;i++) sl[i]=sl[i-1]+a[i];
        for(int i=n;i>=1;i--) sr[i]=sr[i+1]+a[i];
        st.build(1,1,n);
        for(int i=1;i<=q;i++){
            v=read(),u=read(),x=read();
            if(u>b[n]){
                printf("%lld ",v);
                continue;
            }
            r=lower_bound(b+1,b+1+n,u)-b;
            l=r-1;
            x=x-(b[r]-u);
            while(x>=0){
                int al=l,ar=r,t;
                if(r<=n){
                    t=st.findl(1,1,n,r,n,v-sl[r-1]);
                    if(t==0){
                        if(b[n]-b[r]>x) t=n;
                        else{
                            v+=sr[r];
                            break;
                        }
                    }
                    if(b[t]-b[r]>x){
                        int rt=upper_bound(b+1,b+1+n,b[r]+x)-b;
                        v+=sr[r]-sr[rt];
                        break;
                    }
                    v+=sl[t-1]-sl[r-1],x=x-(b[t]-b[r]);
                    r=t;
                }
                else
                    break;
                if(b[r]-b[l]>x) break;
                x=x-(b[r]-b[l]);
                if(l>=1){
                    t=st.findr(1,1,n,1,l,v-sr[l+1]);
                    if(t==0){
                        if(b[l]-b[1]>x) t=1;
                        else{
                            v+=sl[l];
                            break;
                        }
                    }
                    if(b[l]-b[t]>x){
                        int rt=lower_bound(b+1,b+1+n,b[l]-x)-b;
                        v+=sl[l]-sl[rt-1];
                        break;
                    }
                    v+=sr[t+1]-sr[l+1],x=x-(b[l]-b[t]);
                    l=t;
                }
                else
                    break;
                if(b[r]-b[l]>x) break;
                x=x-(b[r]-b[l]);
                if(al==l&&ar==r) break;
            }
            printf("%lld ",v);
        }
        printf("\n");
    }
    return 0;
}