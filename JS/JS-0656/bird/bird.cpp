#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int c,t,n,a[5005];
long long p,tot,ans;
bool vis[5005];
long long qsm(long long a,long long b)
{
    long long x=1ll;
    while(b)
    {
        if(b%2)
        {
            x*=a;
            x*=mod;
        }
        a*=a;
        a%=mod;
        b/=2;
    }
    return x;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        ans=0;
        cin >> n >> p;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        for(int i=0;i<(1<<n);i++)
        {
            memset(vis,0,sizeof(vis));
            for(int j=1;j<=n;j++)
            {
                if((1<<(j-1))&i)
                {
                    vis[j]=1;
                }
            }
            ans+=qsm(p,i);
            ans%=mod;
        }
        cout << ans << '\n';
    }
    return 0;
}
