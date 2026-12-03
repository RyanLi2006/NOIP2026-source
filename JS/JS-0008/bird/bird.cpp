#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll a[5005],c[5005],dp[5005],pw[5005],n;
const ll mod=1e9+7;
ll b[5005];
vector<ll> vct[5005];

ll check(){
    for (ll i=1;i<=n;i++){
        b[i]=a[i];
    }
    ll ct=0;
    while (1){
        ll d=0;
        for (ll i=1;i<=n;i++){
            ll any=-1;
            for (ll j=i;j<=n;j++){
                if (any==-1&&b[j]!=-1)any=b[j];
                if (b[j]!=-1&&b[j]!=any)break;
                if (any!=-1&&i<=any&&any<=j){
                    //cout<<"!!"<<i<<","<<j<<"\n";
                    for (ll k=i;k<=j;k++)b[k]=-1;
                    d++;
                    break;
                }
            }
        }
        if (!d)break;
    }
    for (ll i=1;i<=n;i++)ct+=(b[i]==-1||b[i]==c[i]);
    return ct==n;
}

ll ans=0,ans2=0;
void dfs(ll pos){
    if (pos==n+1){
        if (check()){
            ll pd=1,fl=1;
            for (ll i=1;i<=n;i++){
                pd*=pw[a[i]],pd%=mod;
                fl&=a[i]!=0;
            }
            if (fl)ans2+=pd,ans2%=mod;
            ans+=pd,ans%=mod;
        }
        return;
    }
    for (ll i=0;i<=n;i++){
        a[pos]=i;
        dfs(pos+1);
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll tc,t;
    cin >> tc >> t;
    while (t--){
        ll p;
        cin >> n >> p;
        pw[0]=1;
        for (ll i=1;i<=n;i++)cin >> c[i],pw[i]=pw[i-1]*p%mod;
            ans=0;ans2=0;
            dfs(1);
            cout<< ans<<"\n";

    }
    return 0;
}
