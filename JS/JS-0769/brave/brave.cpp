#include <bits/stdc++.h>
#define int long long
#define st first
#define nd second
#define rep(i,a,b) for(int i=a;i<b;i++)
#define REP(i,a,b) for(int i=a;i>=b;i--)
using namespace std;
const int N=5e5+5,mod=998244353,INF=1e9+7;
int n,q,x[N],a[N],sum[N];
int nxt(int pos){return lower_bound(x,x+n+2,pos)-x;}
int pre(int pos){return upper_bound(x,x+n+2,pos)-x-1;}
int limr(int pos,int t){return upper_bound(x,x+n+2,pos+t)-x-1;}
int liml(int pos,int t){return lower_bound(x,x+n+2,pos-t)-x;}
int mx1[N*4],mx2[N*4];
void build(int s,int t,int p){
    if(s==t){
        mx1[p]=sum[s+1]-2*sum[s];
        mx2[p]=2*sum[s+1]-sum[s];
        return ;
    }
    int mid=s+t>>1;
    build(s,mid,p<<1),build(mid+1,t,p<<1|1);
    mx1[p]=max(mx1[p<<1],mx1[p<<1|1]);
    mx2[p]=max(mx2[p<<1],mx2[p<<1|1]);
}
int query1(int r,int val,int s,int t,int p){
    if(s==t)return s;
    int mid=s+t>>1;
    if(r<=mid&&mx1[p<<1]>val)return query1(r,val,s,mid,p<<1);
    else if(mx1[p<<1|1]>val)return query1(r,val,mid+1,t,p<<1|1);
    return INF;
}
int query2(int r,int val,int s,int t,int p){
    if(s==t)return s;
    int mid=s+t>>1;
    if(mx2[p<<1]>val)return query2(r,val,s,mid,p<<1);
    else if(mid<r&&mx2[p<<1|1]>val)return query2(r,val,mid+1,t,p<<1|1);
    return -1;
}
void solve(){
    cin>>n>>q;
    rep(i,1,n+1)cin>>a[i],sum[i+1]=sum[i]+a[i];
    rep(i,1,n+1)cin>>x[i];
    x[0]=-INF;
    x[n+1]=INF,a[0]=a[n+1]=0;
    sum[n+2]=sum[n+1];
    build(0,n+1,1);
    while(q--){
        int k,pos,lt;
        cin>>k>>pos>>lt;
        int l=nxt(pos),r=pre(pos);
        bool dir=1,eql=0;
        while(l>1||r<n){
            if(dir==1){//k-sum[r+1]<sum[j+1]-2*sum[j]
                int lim=limr(pos,lt);
                if(lim<r+1)break;
                int st=query1(r+1,k-sum[r+1],0,n+1,1);
                int br=min(lim,st);
                int nr=br-(int)(br==st);
                if(br==st)dir^=1;
                k+=sum[nr+1]-sum[r+1];
                lt-=x[br]-pos,pos=x[br];
                if(eql&&nr==r&&br==st)break;
                eql=(nr==r&&br==st);
                r=nr;
            }
            else{//k+sum[l]<2*sum[j+1]-sum[j]
                int lim=liml(pos,lt);
                if(lim>l-1)break;
                int st=query2(l-1,k+sum[l],0,n+1,1);
                int bl=max(lim,st);
                int nl=bl+(int)(bl==st);
                if(bl==st)dir^=1;
                k+=sum[l]-sum[nl];
                lt-=pos-x[bl],pos=x[bl];
                if(eql&&nl==l&&bl==st)break;
                eql=(nl==l&&bl==st);
                l=nl;
            }
        }
        cout<<k<<' ';
    }cout<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)solve();
    return 0;
}


