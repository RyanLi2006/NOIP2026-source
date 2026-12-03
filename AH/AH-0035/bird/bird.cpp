#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
const int N=5005;
const ll M=1e9+7;
int n,a[N];
ll dp[N][N],p[N];
void add(ll&x,ll a) {
    x=(x+a)%M;
}
void work() {
    memset(dp,0,sizeof dp);
    p[0]=1ll;
    cin>>n>>p[1];
    for(int i=1; i<=n; ++i)
        cin>>a[i];
    for(int i=2; i<=n; ++i)
        p[i]=p[i-1]*p[1]%M;
    if(a[1]==0)dp[1][0]=1ll;
    for(int i=1; i<=n; ++i)
        dp[1][i]=p[i];
    for(int i=2; i<=n; ++i) {
        ll sum=0ll;
        for(int j=1; j<i; ++j)add(sum,dp[i-1][j]);
        for(int j=1; j<i; ++j)add(dp[i][j],sum*p[j]%M);
        add(sum,dp[i-1][0]);
        if(a[i]==0) add(dp[i][0],sum);
        for(int j=i; j<=n; ++j)add(sum,dp[i-1][j]);
        for(int j=i; j<=n; ++j)add(dp[i][j],sum*p[j]%M);
        if(a[i]<i&&a[i]>0) {
            if(a[i-1]==0||a[i-1]>=i)add(dp[i][0],dp[i-1][0]*p[a[i]]%M);
        }
    }
    ll ans=0ll;
    for(int i=0; i<=n; ++i)
        ans=(ans+dp[n][i])%M;
    cout<<ans<<"\n";
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio((false));
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)work();
}
