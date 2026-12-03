#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define lp p<<1
#define rp p<<1|1
const int N=500010;
int n,q;
struct node{
    int ft,x;
}ms[N],br[N];
int len,ls[2*N];
int rn[N];
int ft[2*N];
struct way{
    int r,dft,mft;
};
way merge(way u,way v){
    way ans;
    ans.r=u.r+v.r;
    ans.dft=u.dft+v.dft;
    ans.mft=max(u.mft,v.mft-u.dft);
    return ans;
}
struct SegmentTree{
    int l,r;
    way lw,rw;
}t[4*N];
void update(int p){
    t[p].lw=merge(t[rp].lw,t[lp].lw);
    t[p].rw=merge(t[lp].rw,t[rp].rw);
}
void build(int p,int l,int r){
    t[p].l=l;t[p].r=r;
    if(l==r){
        t[p].rw={ls[l]-ls[l-1],ft[l],ft[l]};
        t[p].lw={ls[l+1]-ls[l],ft[l],ft[l]};
        return;
    }
    int mid=l+r>>1;
    build(lp,l,mid);
    build(rp,mid+1,r);
    update(p);
}
way ask(int p,int l,int r,bool f){
    if(l<=t[p].l&&t[p].r<=r) return f?t[p].lw:t[p].rw;
    int mid=t[p].l+t[p].r>>1;
    if(l<=mid&&r>mid) return f?merge(ask(rp,l,r,f),ask(lp,l,r,f)):merge(ask(lp,l,r,f),ask(rp,l,r,f));
    if(l<=mid) return ask(lp,l,r,f);
    return ask(rp,l,r,f);
}
int rfind(int le,int ft,int rn){
    int l=le,r=len+1;
    while(l<r){
        int mid=l+r+1>>1;
        way now=ask(1,le,mid,0);
        if(now.mft>ft||now.r>rn) r=mid-1;
        else l=mid; 
    }
    return l;
}
int lfind(int ri,int ft,int rn){
    int l=0,r=ri;
    while(l<r){
        int mid=l+r>>1;
        way now=ask(1,mid,ri,1);
        if(now.mft>ft||now.r>rn) l=mid+1;
        else r=mid;
    }
    return l;
}
int move(int x,int bft,int rn){
    if(x==len){
        return bft;
    }
    int w=0;
    int l=x,r=x,lal=x,lar=x;
    while(true){
        int nr=rfind(r,bft+ft[r],rn-w+ls[r]-ls[r-1]);
        way now=ask(1,r,nr,0);
        now.r-=ls[r]-ls[r-1];
        w+=now.r+1;
        bft+=now.dft-ft[r];
        r=nr;
        if(ft[r+1]<=bft) return bft;
        w+=ls[r]-ls[l-1]+1;
        if(w>=rn) return bft;
        int nl=lfind(l,bft+ft[l],rn-w+ls[l+1]-ls[l]);
        now=ask(1,nl,l,1);
        now.r-=ls[l+1]-ls[l];
        w+=now.r+1;
        bft+=now.dft-ft[l];
        l=nl;
        if(ft[l-1]<=bft) return bft;
        w+=ls[r]-ls[l-1]+1;
        if(w>=rn) return bft;
        if(l==lal&&r==lar)return bft;
        else lal=l,lar=r;
    }
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>ms[i].ft;
    for(int i=1;i<=n;i++) cin>>ms[i].x,ls[++len]=ms[i].x;
    for(int i=1;i<=q;i++) cin>>br[i].ft>>br[i].x>>rn[i],ls[++len]=br[i].x;
    sort(ls+1,ls+len+1);
    len=unique(ls+1,ls+len+1)-ls-1;
    ls[0]=0xb0b0b0b0b0b0b0b0;
    ls[len+1]=0x2f2f2f2f2f2f2f2f;
    memset(ft,0,sizeof(ft));
    for(int i=1;i<=n;i++) ms[i].x=lower_bound(ls+1,ls+len+1,ms[i].x)-ls;
    for(int i=1;i<=q;i++) br[i].x=lower_bound(ls+1,ls+len+1,br[i].x)-ls;
    for(int i=1;i<=n;i++) ft[ms[i].x]=ms[i].ft;
    //for(int i=1;i<=len;i++) cout<<ls[i]<<" "<<ft[i]<<"\n";
    build(1,0,len+1);
    way ans=ask(1,1,5,0);
    for(int i=1;i<=q;i++){
        int x=br[i].x,bft=br[i].ft,r=rn[i];
        cout<<move(x,bft,r)<<" ";
    }
    cout<<"\n";
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}