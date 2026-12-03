#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const ll MOD=1e9+7;



void work()
{
    int n;
    ll p;
    cin>>n>>p;
    int cnt=0;
    vector<vector<ll>> f(n+1,vector<ll>(n*n+1));
    for(int i=1;i<=n;i++)
    {
        int x;
        cin>>x;
        if(x==0)  ++cnt;
    }
    f[0][0]=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=max(1*i-cnt,0);j<=n*n;j++) // Now Sum
        {
            for(int k=1;k<=min(j,n);k++)
            {
                f[i][j]=(f[i][j]+f[i-1][j-k])%MOD;
            }
        }
    }
    ll ans=0,k=1;
    f[n][0]=cnt==n?1:0;
    for(int i=0;i<=n*n;i++) cout<<f[n][i]<<" ";
    for(int i=0;i<=n*n;i++) ans=(ans+k*f[n][i]%MOD)%MOD,k=k*p%MOD;
    cout<<ans<<endl;
}

int main()
{
    int c,q;
    cin>>c>>q;
    while(q--)
        work();
    return 0;
}
