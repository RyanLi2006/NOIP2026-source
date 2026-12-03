#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
const int N=5e5+5;
int c,t,n,Q;
ll a[N],x[N],sum[N];
ll ans[N];
bool vis[N];
struct query{
    int id;
    ll k,p,r;
}q[N];
bool cmp(query x,query y){
    return x.k<y.k;
}
void solve1(){
    while(t--){
        cin>>n>>Q;
        rep(i,1,n) cin>>a[i];
        rep(i,1,n) sum[i]=sum[i-1]+a[i];
        rep(i,1,n) cin>>x[i];
        x[0]=-1e18;
        rep(i,1,Q) cin>>q[i].k>>q[i].p>>q[i].r,q[i].id=i;
        sort(q+1,q+Q+1,cmp);
        int pos=1;
        rep(i,1,Q){
            ll now=q[i].k+sum[pos-1];
            while(pos<=n&&now>=a[pos]) now+=a[pos++];
            int l=0,r=pos-1;
            while(l<r){
                int mid=(l+r+1)>>1;
                if(x[mid]<=q[i].p+q[i].r) l=mid;
                else r=mid-1;
            }
            ans[q[i].id]=sum[l]+q[i].k;
        }
        rep(i,1,Q) cout<<ans[i]<<' ';
        cout<<'\n';
    }
}
void solve2(){
    while(t--){
        cin>>n>>Q;
        rep(i,1,n) cin>>a[i];
        rep(i,1,n) cin>>x[i];
        x[0]=-1e18;
        while(Q--){
            rep(i,1,n) vis[i]=0;
            ll k,p,r;
            cin>>k>>p>>r;
            int l=0,R=n;
            while(l<R){
                int mid=(l+R+1)>>1;
                if(p>x[mid]) l=mid;
                else R=mid-1;
            }
            int posl=l,posr=l+1;
            while(1){
                while(posr<=n){
                    r-=x[posr]-p;
                    p=x[posr];
                    if(r<0||k<a[posr]) break;
                    k+=a[posr++];
                }
                if(posr>n||r<0) break;
                if(vis[posr]) break;
                vis[posr]=1;
                while(posl>=1){
                    r-=p-x[posl];
                    p=x[posl];
                    if(r<0||k<a[posl]) break;
                    k+=a[posl--];
                }
                if(posl<1||r<0) break;
                if(vis[posl]) break;
                vis[posl]=1;
            }
            cout<<k;
            if(Q) cout<<' ';
        }
        cout<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c>=15&&c<=17) solve1();
    else solve2();
    return 0;
}