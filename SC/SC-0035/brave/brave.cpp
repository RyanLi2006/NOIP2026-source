#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,LG=20;
int lg[N];
int n,q;
int a[N],x[N],sum[N],v[N];
struct ST{
    int mx[N][LG];
    void init(int *x){
        for(int i=1;i<=n;i++)mx[i][0]=x[i];
        for(int j=1;(1<<j)<=n;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]);
            }
        }
    }
    int q(int l,int r){
        int k=lg[r-l+1];
        return max(mx[l][k],mx[r-(1<<k)+1][k]);
    }
}mx1,mx2;
int qry(int b,int y,int r){
    int pos=lower_bound(x+1,x+n+1,y)-x;
    if(pos==n+1)return b;
    if(r<x[pos]-y)return b;
    r-=x[pos]-y;
    int tl,tr,f;
    if(b>=a[pos]){
        tl=tr=pos,b+=a[pos],f=1;
    }else{
        if(pos==1)return b;
        if(r<x[pos]-x[pos-1])return b;
        r-=x[pos]-x[pos-1];
        pos--;
        if(b>=a[pos]){
            tl=tr=pos,b+=a[pos],f=-1;
        }else return b;
    }
    while(1){
        int fll=0,flr=0;
        if(tl==1||a[tl-1]>b)fll=1;
        if(tr==n||a[tr+1]>b)flr=1;
        if(fll&&flr)return b;
        if(f==-1){
            if(tl==1)return b;
            int val=b+sum[tl-1];
            int L=1,R=tl-1,res=0;
            while(L<=R){
                int mid=(L+R)>>1;
                int mx=mx2.q(mid,tl-1);
                if(mx>val)L=mid+1,res=mid;
                else R=mid-1;
            }
            if(res==0){
                int p=x[tr]-r;
                int tp=lower_bound(x+1,x+n+1,p)-x;
                if(tp<tl)b+=sum[tl-1]-sum[tp-1];
                return b;
            }
            int p=x[tr]-r;
            if(p>x[res]){
                int tp=lower_bound(x+1,x+n+1,p)-x;
                if(tp<tl)b+=sum[tl-1]-sum[tp-1];
                return b;
            }
            r-=x[tr]-x[res];
            b+=sum[tl-1]-sum[res];
            tl=res+1,f=1;
            if(r<x[res+1]-x[res])return b;
            r-=x[res+1]-x[res];
        }else{
            if(tr==n)return b;
            int val=b-sum[tr];
            int L=tr+1,R=n,res=n+1;
            while(L<=R){
                int mid=(L+R>>1);
                int mx=mx1.q(tr+1,mid);
                if(mx>val)R=mid-1,res=mid;
                else L=mid+1;
            }
            if(res==n+1){
                int p=x[tl]+r;
                int tp=upper_bound(x+1,x+n+1,p)-x-1;
                if(tp>tr)b+=sum[tp]-sum[tr];
                return b;
            }
            int p=x[tl]+r;
            if(p<x[res]){
                int tp=upper_bound(x+1,x+n+1,p)-x-1;
                if(tp>tr)b+=sum[tp]-sum[tr];
                return b;
            }
            r-=x[res]-x[tl];
            b+=sum[res-1]-sum[tr];
            tr=res-1,f=-1;
            if(r<x[res]-x[res-1])return b;
            r-=x[res]-x[res-1];
        }
    }
}
void solve(){
    cin>>n>>q;
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++)v[i]=a[i]-sum[i-1];
    mx1.init(v);
    for(int i=1;i<=n;i++)v[i]=a[i]+sum[i];
    mx2.init(v);
    while(q--){
        int b,y,r;cin>>b>>y>>r;
        cout<<qry(b,y,r)<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
    return 0;
}