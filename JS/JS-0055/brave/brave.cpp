#include <iostream>
#include <algorithm>
using namespace std;
#define DBG 0
typedef long long ll;
const int N=5e5+10,M=N<<2;
int Cid,T,n,q,x[N],a[N];ll s[N];
//2log segt 5e5??
int pre(const ll pos){return upper_bound(x+1,x+n+1,pos)-x-1;}//max of <=pos 
int suf(const ll pos){return lower_bound(x+1,x+n+1,pos)-x  ;}//min of >=pos
ll Sum(const int l,const int r){return s[r]-s[l-1];}
struct segment_tree{
#define init const int rt=1,const int l=1,const int r=n 
#define lson rt<<1,l,mid 
#define rson rt<<1|1,mid+1,r
    ll F[M],G[M],s[M];
    void update(const int rt){
        F[rt]=max(F[rt<<1  ],F[rt<<1|1]-s[rt<<1]);
        G[rt]=max(G[rt<<1|1],G[rt<<1]-s[rt<<1|1]);
        s[rt]=s[rt<<1]+s[rt<<1|1];
    }
    void build(init){
        if(l==r)return F[rt]=G[rt]=s[rt]=a[l],void();
        int mid=(l+r)>>1;
        build(lson);build(rson);update(rt);
    }
    int Lquery(const int R,const ll val,init){//towards left 
        if(r<=R){
            if(val>=G[rt])return l;
            if(l==r)return l+1;
            int mid=(l+r)>>1;
            if(val<G[rt<<1|1])return Lquery(R,val,rson);
            return Lquery(mid,val+s[rt<<1|1],lson);
        }
        int mid=(l+r)>>1,pos;
        if(R<=mid)return Lquery(R,val,lson);
        pos=Lquery(R,val,rson);
        if(pos==mid+1)return Lquery(mid,val+Sum(mid+1,R),lson);
        return pos;
    }
    int Rquery(const int L,const ll val,init){
        if(L<=l){
            if(val>=F[rt])return r;
            if(l==r)return r-1;
            int mid=(l+r)>>1;
            if(val<F[rt<<1])return Rquery(L,val,lson);
            return Rquery(mid+1,val+s[rt<<1],rson);
        }
        int mid=(l+r)>>1,pos;
        if(L>mid)return Rquery(L,val,rson);
        pos=Rquery(L,val,lson);
        if(pos==mid)return Rquery(mid+1,val+Sum(L,mid),rson);
        return pos;
    }
}segt;
void getans(){
    ll val,t;int l,r,pos,to,tmp;//have defeated [l,r]
    scanf("%lld%d%lld",&val,&pos,&t);
    if(pos>x[n]){printf("%lld ",val);return;}
    l=suf(pos),r=l-1,to=1;
    //try to move one step
    if(t<x[l]-pos){printf("%lld ",val);return;}
    t-=x[l]-pos,pos=l;
    if(val>=a[l])val+=a[l],r=l;
    else to=-to;
    while(true){if(to==1){//if you go backwords and return,your val are at least twice large
        if(r==n)break;
        tmp=min(segt.Rquery(r+1,val),pre(x[pos]+t));//move to tmp+1 and turn back
        if(tmp>r)t-=x[tmp]-x[pos],val+=Sum(r+1,tmp),r=tmp,pos=tmp;
        if(pos==n)break;
        if(t<=2ll*(x[pos+1]-x[pos]))break;
        t-=2ll*(x[pos+1]-x[pos]),to=-to;
    }else{
        if(l==1)break;
        tmp=max(segt.Lquery(l-1,val),suf(x[pos]-t));
        if(tmp<l)t-=x[pos]-x[tmp],val+=Sum(tmp,l-1),l=tmp,pos=tmp;
        if(pos==1)break;
        if(t<=2ll*(x[pos]-x[pos-1]))break;
        t-=2ll*(x[pos]-x[pos-1]),to=-to;
    }
        if(l>1 && r<n && val<a[l-1] && val<a[r+1])break;
    }
    printf("%lld ",val);
}
void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;++i)scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;++i)scanf("%d",&x[i]);
    segt.build();
    while(q--)getans();
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&Cid,&T);
    while(T--)solve();
    return 0;
}