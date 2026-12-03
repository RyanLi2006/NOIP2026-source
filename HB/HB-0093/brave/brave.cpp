#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll n,q;
ll a[500005],x[500005];
ll b,y,r;
ll solve(){
    vector<bool> vis(n+5,0);
    cin>>b>>y>>r;
    if(y>x[n]) return b;
    ll d=1;
    ll nxt=0;
    if(y<x[1]) nxt=1;
    else nxt=upper_bound(x+1,x+n+1,y)-x;
    bool fail=0;
    while(r>0){
        if(r<abs(x[nxt]-y)){
            return b;
        }
        r-=abs(x[nxt]-y);
        y=x[nxt];
        if(a[nxt]<=b){
            fail=0;
            vis[nxt]=1;
            b+=a[nxt];
        }
        else{
            fail=1;
            d=-d;
        }
        if(d==1){
            nxt=nxt+1;
            if(nxt<1||nxt>n) return b;
            while(vis[nxt]){
                nxt++;
                if(nxt<1||nxt>n) return b;
            }
            if(a[nxt]>b&&fail) return b;
        }
        else{
            nxt=nxt-1;
            if(nxt<1||nxt>n) return b;
            while(vis[nxt]){
                nxt--;
                if(nxt<1||nxt>n) return b;
            }
            if(a[nxt]>b&&fail) return b;
        }
    }
    return b;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cout<<solve()<<' ';
        }
        cout<<'\n';
    }
    return 0;
}