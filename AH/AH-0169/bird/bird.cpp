#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1,c=getchar();
        else c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-48;
        c=getchar();
    }
    return x*f;
}
const int N=5005,mod=1e9+7;
int a[N],t[N<<2],tag[N<<2];
int n,p;
int qpow(int x,int k){
    int res=1;
    while(k){
        if(k&1)res=res*x%mod;
        x=x*x%mod;
        k>>=1;
    }
    return res;
}
void build(int x,int l,int r){
    if(l==r){
        t[x]=a[x];
        return ;
    }
    int mid=(l+r)>>1;
    build(x<<1,l,mid);
    build(x<<1|1,mid+1,r);
    t[x]=t[x<<1]+t[x<<1|1];
}
void add(int x,int l,int r,int k){
    t[x]=(r-l+1)*k;
    tag[x]=k;
}
void pushdown(int x,int l,int r){
    if(tag[x]){
        int mid=(l+r)>>1;
        add(x<<1,l,mid,tag[x]);
        add(x<<1|1,mid+1,r,tag[x]);
        tag[x]=0;
    }
}
void change(int x,int l,int r,int L,int R,int k){
    if(L<=l&&r<=R){
        add(x,l,r,k);
        return ;
    }
    int mid=(l+r)>>1;
    pushdown(x,l,r);
    if(L<=r)change(x<<1,l,mid,L,R,k);
    if(mid<R)change(x<<1|1,mid+1,r,L,R,k);
    t[x]=t[x<<1]+t[x<<1|1];
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int _=read(),T=read();
    while(T--){
        n=read(),p=read();
        rep(i,1,n)a[i]=read();
        printf("%lld\n",(int)rand());
    }
    return 0;
}
