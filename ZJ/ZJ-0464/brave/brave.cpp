#include <iostream>
#include <cstdio>
#include <algorithm>

#define int long long

using std::lower_bound;
using std::sort;
using std::cin;
using std::min;
using std::max;
using std::cout;

const int N=5e5;

class SegTree {
  public:
    void push_up(int p){
        sum[p]=sum[p<<1]+sum[p<<1|1];
        mx[p]=max(mx[p<<1],mx[p<<1|1]);
    }
    void push_down(int l,int r,int p){
        if(!tg[p])return;
        int mid=(l+r)>>1;
        sum[p<<1]+=(mid-l+1)*tg[p],tg[p<<1]+=tg[p];
        sum[p<<1|1]+=(r-mid)*tg[p],tg[p<<1|1]+=tg[p];
        tg[p]=0;
    }
    void build(int l,int r,int p,int a[]){
        if(l==r){sum[p]=mx[p]=a[l];return;}
        int mid=(l+r)>>1;
        build(l,mid,p<<1,a),build(mid+1,r,p<<1|1,a);
        push_up(p);
    }
    void update(int l,int r,int ql,int qr,int x,int p){
        if(ql<=l&&r<=qr)return (sum[p]+=(r-1+1)*x,mx[p]+=x,tg[p]+=x,void());
        push_down(l,r,p);
        int mid=(l+r)>>1;
        if(ql<=mid)update(l,mid,ql,qr,x,p<<1);
        if(qr>mid)update(mid+1,r,ql,qr,x,p<<1|1);
        push_up(p);
    }
    int query_sum(int l,int r,int ql,int qr,int p){
        if(ql<=l&&r<=qr)return sum[p];
        push_down(l,r,p);
        int mid=(l+r)>>1,ans=0;
        if(ql<=mid)ans+=query_sum(l,mid,ql,qr,p<<1);
        if(qr>mid)ans+=query_sum(mid+1,r,ql,qr,p<<1|1);
        return ans;
    }
    int find_pos1(int l,int r,int ql,int qr,int val,int p){
        if(mx[p]<=val||qr<l||ql>r)return -1;
        if(l==r)return l;
        int mid=(l+r)>>1,ans=find_pos1(l,mid,ql,qr,val,p<<1);
        if(ans==-1)return find_pos1(mid+1,r,ql,qr,val,p<<1|1);
        return ans;
    }
    int find_pos2(int l,int r,int ql,int qr,int val,int p){
        if(mx[p]<=val||qr<l||ql>r)return -1;
        if(l==r)return l;
        int mid=(l+r)>>1,ans=find_pos2(mid+1,r,ql,qr,val,p<<1|1);
        if(ans==-1)return find_pos2(l,mid,ql,qr,val,p<<1);
        return ans;
    }
    int query_max(int l,int r,int ql,int qr,int p){
        if(ql<=l&&r<=qr)return mx[p];
        int mid=(l+r)>>1,ans=0;
        if(ql<=mid)ans=max(ans,query_max(l,mid,ql,qr,p<<1));
        if(qr>mid)ans=max(ans,query_max(mid+1,r,ql,qr,p<<1|1));
        return ans;
    }
    int sum[8*N+10], mx[8*N+10], tg[8*N+10];
}Tree1,Tree2;

struct query{
    query(){}
    bool operator<(query b)const{return y<b.y;}
    int b,y,r,id;
}qe[N+10];

int c,T;
int n,q;
int a[N+10],x[N+10],nd[N+10];
int ans[N+10];
inline int pos(int val){ 
    return lower_bound(x+1,x+1+n,val)-x;
}

int solve(int j){
    int ps=pos(qe[j].y), pss=pos(min(qe[j].y+qe[j].r,x[n])),rx,lx;
    if(Tree1.query_max(1,n,ps,pss,1)<=qe[j].b)return qe[j].b+Tree2.query_sum(1,n,ps,pss,1);
    rx=Tree1.find_pos1(1,n,ps,pss,qe[j].b,1)-1;
    if(rx>ps){
        qe[j].b+=Tree2.query_sum(1,n,ps,rx,1);
        qe[j].r-=x[pss]-qe[j].y;
    }
    ps=rx;
    while(qe[j].r>0){
        pss=pos(max(ps-qe[j].r,x[1]));
        if(ps==pss||ps==0||pss==0)break;
        if(Tree1.query_max(1,n,pss,ps,1)<=qe[j].b) return qe[j].b+Tree2.query_sum(1,n,pss,ps,1);
        int lnow=Tree1.find_pos2(1,n,pss,ps,qe[j].b,1);
        if(lnow>=lx||lnow==ps)break;
        lx=lnow;
        qe[j].b+=Tree2.query_sum(1,n,lx,ps,1);
        qe[j].r-=x[ps]-x[lx];
        pss=pos(min(ps+qe[j].r,x[n]));
        if(ps==pss||ps==0||pss==0)break;
        if(Tree1.query_max(1,n,ps,pss,1)<=qe[j].b)return qe[j].b+Tree2.query_sum(1,n,ps,pss,1);
        int rnow=Tree1.find_pos1(1,n,ps,pss,qe[j].b,1);
        if(rnow<=rx||rnow==ps)break;
        rx=rnow;
        qe[j].b+=Tree2.query_sum(1,n,ps,rx,1);
        qe[j].r-=x[rx]-x[ps];
    }
    return qe[j].b;
}

signed main() {
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false), cin.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++)cin>>qe[i].b>>qe[i].y>>qe[i].r,qe[i].id=i;
        sort(qe+1,qe+1+q);
        int ps=pos(qe[1].y);
        for(int i=ps-1,sum=0;i>=1;i--)nd[i]=a[i]-sum,sum+=a[i];
        for(int i=ps,sum=0;i<=n;i++)nd[i]=a[i]-sum,sum+=a[i];
        Tree1.build(1,n,1,nd);
        Tree2.build(1,n,1,a);
        ans[qe[1].id]=solve(1);
        for(int j=2;j<=q;j++){
            int sum=0;
            for(int i=pos(qe[j].y)-1;i>=pos(qe[j-1].y);i--)nd[i]=a[i]-sum,sum+=a[i];
            Tree1.update(1,n,1,pos(qe[j-1].y),-sum,1),Tree1.update(1,n,pos(qe[j].y),n,sum,1);
            ans[qe[j].id]=solve(j);
        }
        for(int i=1;i<=q;i++)cout<<ans[i]<<' ';
        cout<<'\n';
    }
    return 0;
}