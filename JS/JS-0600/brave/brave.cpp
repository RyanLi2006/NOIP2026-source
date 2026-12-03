#include<bits/stdc++.h>
#define int long long
#define ls (rt<<1)
#define rs ((rt<<1)|1)
#define mid ((tree[rt].l+tree[rt].r)>>1)
using namespace std;
const int MAXN=5e5+10;
const int INF=1e15;
const int MAXLG=20;
int c,t,n,q,b,y,r,dr,sl,sr;
int x[MAXN],a[MAXN],fx[MAXN];
int sz[MAXN],dz[MAXN];
int sf[MAXN],df[MAXN];
bool f;
struct segtree{
    int v[MAXN][MAXLG];
    inline void build(int *seg){
        for(int i=1;i<=n;i++)v[i][0]=seg[i];
        for(int i=1;i<MAXLG;i++)
            for(int j=1;j<=n;j++)
                if(j+(1<<(i-1))<=n)
                    v[j][i]=max(v[j][i-1],v[j+(1<<(i-1))][i-1]);
    }
    inline int query(int l,int R){
        int res=-INF;
        for(int i=MAXLG-1;i>=0;i--){
            if(l+(1<<i)<=R){
                res=max(res,v[l][i]);
                l+=(1<<i);
            }
        }
        return max(res,v[R][0]);
    }
}segz,segf;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        sz[0]=0;
        for(int i=1;i<=n;i++)sz[i]=sz[i-1]+a[i];
        for(int i=1;i<=n;i++)dz[i]=a[i]-sz[i-1];
        segz.build(dz);
        sf[n+1]=0;
        for(int i=n;i>=1;i--)sf[i]=sf[i+1]+a[i];
        for(int i=n;i>=1;i--)df[i]=a[i]-sf[i+1];
        segf.build(df);
        while(q--){
            cin>>b>>y>>r;
            dr=1;
            f=0;
            sl=lower_bound(x+1,x+1+n,y)-x-1;
            sr=upper_bound(x+1,x+1+n,y)-x;
            while(1){
                if(dr==1){
                    if(sr>n)break;
                    int to=sr-1;
                    int tl=sr,tr=n;
                    while(tl<=tr){
                        int m=(tl+tr)>>1;
                        if(segz.query(sr,m)<=b-sz[sr-1]&&x[m]-y<=r){
                            to=m;
                            tl=m+1;
                        }
                        else tr=m-1;
                    }
                    b+=sz[to]-sz[sr-1];
                    if(to==n||r<x[to+1]-y)break;
                    r-=x[to+1]-y;
                    y=x[to+1];
                    dr=-1;
                    if(to==sr-1){
                        if(f)break;
                        f=1;
                    }else f=0;
                    sr=to+1;
                }else{
                    if(sl<1)break;
                    int to=sl+1;
                    int tl=1,tr=sl;
                    while(tl<=tr){
                        int m=(tl+tr)>>1;
                        if(segf.query(m,sl)<=b-sf[sl+1]&&y-x[m]<=r){
                            to=m;
                            tr=m-1;
                        }
                        else tl=m+1;
                    }
                    b+=sf[to]-sf[sl+1];
                    if(to==1||r<y-x[to-1])break;
                    r-=y-x[to-1];
                    y=x[to-1];
                    dr=1;
                    if(to==sl+1){
                        if(f)break;
                        f=1;
                    }else f=0;
                    sl=to-1;
                }
            }
            cout<<b;
            if(q)cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//g++ brave.cpp -o brave -std=c++14 -O2 -Wall -Wextra -Wshadow -static