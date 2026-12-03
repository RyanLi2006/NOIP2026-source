#include<bits/stdc++.h>
#define pb push_back
#define pii pair<int,int>
#define all(x) x.begin(),x.end();
using namespace std;
typedef long long ll;
const ll linf=1e18;
const int N=1000009,mod=998244353,inf=1e9;
void solve(){
    int x,y;
    cin>>x>>y;
    if(x==y){
        cout<<x<<"\n";
        return;
    }
    if(x<y) swap(x,y);
    int o=x-y;
    ll ans=linf;
    for(int gd=1;gd*gd<=o;gd++){
        if(o%gd!=0) continue;
        int now=gd;
        if(x%now==y%now){
            ll p=(x+now-1)/now*now,q=(y+now-1)/now*now;
            ans=min(ans,1ll*p*q/now);
        }
        now=o/gd;
        if(x%now==y%now){
            ll p=(x+now-1)/now*now,q=(y+now-1)/now*now;
            ans=min(ans,1ll*p*q/now);
        }
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}