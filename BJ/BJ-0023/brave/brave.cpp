#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;
int n,q;
int a[N];ll x[N];
ll sum[N];
int st[22][N],lg[N];
void init(){
    for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
    for(int i=1;i<=n;i++) st[0][i]=a[i];
    for(int i=1;i<=19;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
        }
    }
}
int qry(int l,int r){
    int v=lg[r-l+1];
    return max(st[v][l],st[v][r-(1<<v)+1]);
}
int br(int x,ll v){
    int l=x,r=n+1;
    while(l<r){
        int m=(l+r)>>1;
        if(qry(x,m)>v) r=m;else l=m+1;
    }return l;
}
int bl(int x,ll v){
    int l=0,r=x;
    while(l<r){
        int m=(l+r+1)>>1;
        if(qry(m,x)>v) l=m;else r=m-1;
    }return l;
}
void expand(int &l,int &r,ll &ps,ll &rem,ll &v,int p){
    if(p>r){
        ll t=x[p]-ps;
        if(t>rem){
            p=upper_bound(x,x+n+2,rem+ps)-x;
        }
        v+=max(0ll,sum[p-1]-sum[r-1]);
        rem=max(-1ll,rem-(x[p]-ps));r=p;ps=x[p];
        
    }else if(p<l){
        ll t=ps-x[p];
        if(t>rem){
            p=lower_bound(x,x+n+2,ps-rem)-x-1;
        }
        v+=max(0ll,sum[l]-sum[p]);
        rem=max(-1ll,rem-(ps-x[p]));l=p;ps=x[p];
    }
}
int tid=0;
void slv(){
    tid++;
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    /*if(tid==96545){
        cout<<n<<' '<<q<<'\n';
        for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<'\n';
        for(int i=1;i<=n;i++) cout<<x[i]<<' ';cout<<'\n';
    }*/
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
    x[0]=-1e18;x[n+1]=1e18;
    init();
    for(int i=1;i<=q;i++){
        ll v,ps,ti;cin>>v>>ps>>ti;
        /*if(tid==96545){
            cout<<v<<' '<<ps<<' '<<ti<<'\n';
        }*/
        int r=lower_bound(x,x+n+2,ps)-x;int l=r-1;
        int d=1;ti-=x[r]-ps;ps=x[r];
        for(int j=1;j<=30&&ti>=0;j++){
            if(d){
                if(a[r]>v) d=0;
            }else{
                if(a[l]>v) d=1;
            }
            if(d){
                expand(l,r,ps,ti,v,br(r,v));
            }else{
                expand(l,r,ps,ti,v,bl(l,v));
            }
        }cout<<v<<' ';
    }cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int sub,t;cin>>sub>>t;
    while(t--) slv();
    return 0;
}