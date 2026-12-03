#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+10,INF=1e18;
ll a[N],x[N],vis[N];
ll c,T,n,q,b,y,t,l,r;
vector<ll>mem;
void solve1(){
    for(ll i=0;i<mem.size();i++) vis[mem[i]]=0;
    mem.clear();
    cin>>b>>y>>t;
    for(ll i=0;i<=n;i++)
        if(y>x[i]&&y<x[i+1]){
            l=i;
            r=i+1;
        }
    if(r==n+1){
        cout<<b<<' ';
        return;
    }
    while(1){
        while(b>=a[r]&&r<=n){
            if(x[r]-y>t){
                cout<<b<<' ';
                return;
            }
            b+=a[r];
            t-=x[r]-y;
            y=x[r];
            r++;
        }
        if(r>n){
            cout<<b<<' ';
            return;
        }
        if(vis[r]){
            cout<<b<<' ';
            return;
        }
        vis[r]=1;
        mem.push_back(r);
        t-=x[r]-y;
        y=x[r];
        if(y-x[l]>t){
            cout<<b<<' ';
            return;
        }
        t-=y-x[l];
        y=x[l];
        while(b>=a[l]&&l>=1){
            if(y-x[l]>t){
                cout<<b<<' ';
                return;
            }
            b+=a[l];
            t-=y-x[l];
            y=x[l];
            l--;
        }
        if(l<1){
            cout<<b<<' ';
            return;
        }
        if(vis[l]){
            cout<<b<<' ';
            return;
        }
        vis[l]=1;
        mem.push_back(l);
        t-=y-x[l];
        y=x[l];
        if(x[r]-y>t){
            cout<<b<<' ';
            return;
        }
        t-=x[r]-y;
        y=x[r];
    }
}
void solve(){
    cin>>n>>q;
    for(ll i=1;i<=n;i++) cin>>a[i];
    for(ll i=1;i<=n;i++) cin>>x[i];
    x[0]=-INF;
    x[n+1]=INF;
    while(q--) solve1();
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
