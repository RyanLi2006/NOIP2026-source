#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll a[25];
ll pwp[4005];
ll n,p;
ll ans=0;

void dfs(ll p){
    if(p==n+1){
        bool ok=true;
        ll sum=0;
        for(ll i=1;i<=n;i++)sum+=a[i];
        for(ll i=1;i<=n;i++){
            for(ll j=i+1;j<=n;j++){
                if(a[i]>=j&&a[j]<=i)ok=false;
            }
        }
        if(ok){
            ans=(ans+pwp[sum])%1000000007;
        }
        return;
    }
    for(ll i=1;i<=n;i++){
        a[i]=n;
        dfs(p+1);
    }
}

void solve(){

    ans=0;

    cin>>n>>p;
    pwp[0]=1;
    for(ll i=0;i<=4005;i++)pwp[i]=pwp[i-1]*p%1000000007;
    for(ll i=1;i<=n;i++)cin>>a[i];
    dfs(1);
    cout<<ans<<'\n';

}

int main(){

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);


    ll c,t;
    cin>>c>>t;
    while(t--)solve();

}