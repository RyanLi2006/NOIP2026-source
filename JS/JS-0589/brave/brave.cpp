#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10;
int n,q;
int a[N],x[N];
int sum[N];
struct SGT{
    int s[N*4];
    void pushup(int k){
        s[k]=max(s[k<<1],s[k<<1|1]);
    }
    int getl(int k,int l,int r,int x,int v){
        if(s[k]<=v) return -1;
        if(l==r) return l;
        int mid=(l+r)>>1;
        if(x<=mid) return getl(k<<1,l,mid,x,v);
        int p=getl(k<<1|1,mid+1,r,x,v);
        if(p!=-1) return p;
        return getl(k<<1,l,mid,x,v);
    }
    int getr(int k,int l,int r,int x,int v){
        if(s[k]<=v) return -1;
        if(l==r) return l;
        int mid=(l+r)>>1;
        if(x>=mid+1) return getr(k<<1|1,mid+1,r,x,v);
        int p=getr(k<<1,l,mid,x,v);
        if(p!=-1) return p;
        return getr(k<<1|1,mid+1,r,x,v);
    }
    void build(int k,int l,int r,int op){
        if(l==r){
            if(op==0) s[k]=a[l]-sum[l-1];
            else s[k]=a[l]-sum[n]+sum[l];
            return;
        }
        int mid=(l+r)>>1;
        build(k<<1,l,mid,op);
        build(k<<1|1,mid+1,r,op);
        pushup(k);
    }
}t0,t1;
int fun(int pos){
    int l=1,r=n,mid;
    while(l<=r){
        mid=(l+r)>>1;
        if(x[mid]<=pos) l=mid+1;
        else r=mid-1;
    }
    return r;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        t0.build(1,1,n,0);
        t1.build(1,1,n,1);
        while(q--){
            int b,y,t;
            cin>>b>>y>>t;
            int pp=fun(y);
            int l=pp,r=pp+1,now=y,tms=t,nowl=pp,nowr=pp+1;
            while(1){
                if(r==n+1) break;
                int rm=t0.getr(1,1,n,r,b-sum[l]);
                if(rm==-1) rm=n+1;
                if(rm<=n&&now+tms>x[rm]){
                    tms-=x[rm]-now;
                    now=x[rm];
                    nowr=rm;
                }
                else{
                    int rr=max(r-1,min(fun(now+tms),rm-1));
                    nowr=rr+1;
                    break;
                }
                if(l==0) break;
                int lm=t1.getl(1,1,n,l,b-sum[n]+sum[r-1]);
                if(lm==-1) lm=0;
                if(lm>=1&&now-tms<x[lm]){
                    tms-=now-x[lm];
                    now=x[lm];
                    nowl=lm;
                }
                else{
                    int ll=min(l,max(fun(now-tms-1),lm));
                    nowl=ll;
                    break;
                }
                if(l==nowl&&r==nowr) break;
                l=nowl; r=nowr;
            }
            cout<<sum[nowr-1]-sum[nowl]+b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
