#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a[500005];
ll x[500005];
void solve(){
    ll n,q;
    cin>>n>>q;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
    }
    for(ll i=1;i<=n;i++){
        cin>>x[i];
    }
    ll b,y,r;
    while(q--){
        cin>>b>>y>>r;
        ll kai=upper_bound(x+1,x+n+1,y)-x-1;
        ll xx=kai,yy=kai+1;
        ll xiang=1,nex;
        while(1){
            if(xiang==1)nex=yy;
            else nex=xx;
            if(a[xx]>b&&a[yy]>b)break;
            if(nex>n||nex<1)break;
            if(abs(x[nex]-y)>r)break;
            r-=abs(x[nex]-y);
            y=x[nex];
            if(b>=a[nex]){
                b+=a[nex];
                if(xiang>0)yy++;
                else xx--;
            }else{
                xiang=0-xiang;
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
