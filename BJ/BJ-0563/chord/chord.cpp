#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
    if(y==0)return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll x,y;
        cin>>x>>y;
        if(x>y)swap(x,y);
        ll k=y-x;
        if(k==0){
            cout<<x<<'\n';
            continue;
        }
        ll ans=1e18;
        for(ll i=1;i*i<=k;i++){
            if(k%i)continue;
            ll xx=(x+i-1)/i*i,yy=(y+i-1)/i*i;
            // cout<<xx<<" "<<yy<<" "<<gcd(xx,yy)<<"\n";
            ans=min(ans,xx*yy/gcd(yy,xx));
            ll t=k/i;
            xx=(x+t-1)/t*t,yy=(y+t-1)/t*t;
            // cout<<xx<<" "<<yy<<" "<<gcd(xx,yy)<<"\n";
            ans=min(ans,xx*yy/gcd(yy,xx));
        }
        cout<<ans<<'\n';
    }
    return 0;
}