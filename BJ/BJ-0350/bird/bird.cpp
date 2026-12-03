#include <bits/stdc++.h>
#define int long long
#define mod 1000000007
#define N 3005


using namespace std;

int c,t,n,p,ans,a[N];
int quickpow(int m,int n)
{
    int ans=1;
    while(n)
    {
        if(n&1)ans=(ans*m)%mod;
        m=(m*m)%mod,n>>=1;
    }
    return ans;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(n%2)
        {
            for(int i=0;i<=n*n/2;i++)
                ans=(ans+(i+1)*quickpow(p,i)%mod)%mod;
            for(int i=n*n;i>=n*n/2+1;i--)
                ans=(ans+(n*n-i+1)*quickpow(p,i)%mod)%mod;
            cout<<ans<<'\n';
        }
        else
        {
            for(int i=0;i<=n*n/2;i++)
                ans=(ans+(i+1)*quickpow(p,i)%mod)%mod;
            for(int i=n*n;i>n*n/2;i--)
                ans=(ans+(n*n-i+1)*quickpow(p,i)%mod)%mod;
            cout<<ans<<'\n';
        }
    }
    return 0;
}
